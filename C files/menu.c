//MENU.c

#include <LPC214x.h>
#include "headerfiles.h"
#include "keypad.h"
#include "keypaddefines.h"
#include "types.h"
#include "lcd.h"
#include "lcd_defines.h"
#include "rtc.h"
#include "menu.h"
#include "delay.h"

u32 ON_HOUR = 7;
u32 ON_MIN = 00;

u32 OFF_HOUR = 19;
u32 OFF_MIN = 00;

void Menu(void)
{	
	while(1)
	{ u32 choice;
	Cmdlcd(CLEAR_LCD);
	Strlcd("GOING TO");
	Cmdlcd(GOTO_LINE2_POS0);
	Strlcd("EDITING MODE");
		delay_ms(500);
	Cmdlcd(CLEAR_LCD);
	Strlcd("1.RTCtime 2.D");
	Cmdlcd(GOTO_LINE2_POS0);
	Strlcd("3.LABtime 4.EXT");
		
		choice =keyscan()-48;
		if(choice == 1)
		{
			rtcedit();
			Cmdlcd(CLEAR_LCD);
				Strlcd("TIME UPDATED");
				delay_ms(400);
				Cmdlcd(CLEAR_LCD);
				showtime();
			delay_ms(1000);
    }
		else if(choice == 2)
    {
			date1();
			Cmdlcd(CLEAR_LCD);
				Strlcd("DATE UPDATED");
				delay_ms(500);
				displaydate();
				delay_ms(1000);
		}
		
		else if(choice == 3)
		{
		  labtimeedit();
				Cmdlcd(CLEAR_LCD);
				Strlcd("SCHEDULE UPDATED");
				delay_ms(500);
		}
		else if(choice==4)
		{ 
			Cmdlcd(CLEAR_LCD);
			break;
		}
		else
		{
			Cmdlcd(CLEAR_LCD);
			Strlcd("INVALID OPTION");
			Cmdlcd(GOTO_LINE2_POS0);
			Strlcd("RE-ENTER");
			delay_ms(500);
		}
	}
}
