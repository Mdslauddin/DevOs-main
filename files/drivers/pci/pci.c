#include "pci.h"

uint32 pci_size_map[60];
pci_dev_t dev_zero = {0};

uint32 pci_read(pci_dev_t dev, uint32 field){

    dev.field_num = (field & 0xFC) >>   2;
    dev.enable  = 1;
    outb(PCI_CONFIG_ADDRESS, dev.bits);

    uint32 size = pci_size_map[field];
    if(size == 1){
        uint8 t = inb(PCI_CONFIG_DATA + (field & 3));
        return t;
    }
    else if (size == 2){
        uint16 t = inb(PCI_CONFIG_DATA + (field & 2));
        return t;
    }
    else if (size == 4){
        uint32 t = inb(PCI_CONFIG_DATA);
        return t;
    }

    return 0xffff;
}