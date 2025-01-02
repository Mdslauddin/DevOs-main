#ifndef CMOS_H
#define CMOS_H

#include "types.h"

#define CURRENT_YEAR 2020

struct cmos_rtc
{
	// Century is unused until we make sure it exists by polling the ACPI.
	uint8 century;
	uint8 year;
	uint8 month;
	uint8 day;
	uint8 hour;
	uint8 minute;
	uint8 second;
};

uint8 cmos_read(uint8 index);
void cmos_write(uint8 index, uint8 data);
uint8 cmos_update_in_progress();
void cmos_get_time(struct cmos_rtc*);

#endif