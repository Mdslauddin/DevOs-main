#include "timer.h"

#define PIT_CTRL	0x0043
#define PIT_CNT0	0x0040


struct timer_controller timerctl;

#define TIMER_FLAGS_ALLOC		1	
#define TIMER_FLAGS_USING		2	

void init_pit(void)
{
	int i;
	struct timer_struct *t;
	outb(PIT_CTRL, 0x34);
	outb(PIT_CNT0, 0x9c);
	outb(PIT_CNT0, 0x2e);
	timerctl.count = 0;
	for (i = 0; i < MAX_TIMER; i++) {
			timerctl.timers0[i].flags = 0; 
		}
	t = timer_alloc();
	t->timeout = 0xffffffff;
	t->flags = TIMER_FLAGS_USING;
	t->next = 0;
	timerctl.t0 = t; 
	timerctl.next = 0xffffffff;

	return;
}


struct timer_struct *timer_alloc(void)

{
  int i;
 for(i = 0; i< MAX_TIMER; i++){
   if(timerctl.timers0[i].flags == 0 ) {
     timerctl.timers0[i].flags = TIMER_FLAGS_ALLOC;
	timerctl.timers0[i].flags2 = 0;
	return &timerctl.timers0[i];
    }
  }
 return 0;
}



