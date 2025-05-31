#ifndef ATA_H
#define ATA_H

#include "../ports/ports.h"
#include "../../include/types.h"

void ATA_wait_BSY();
void ATA_wait_DRQ();

void read_sectors_ATA_PIO(uint32 target_address, uint32 LBA, uint8 sector_count);
void write_sectors_ATA_PIO(uint32 LBA, uint8 sector_count, uint32* bytes);


#endif
