
/* ==== FUN_1300_1496 @ 1300:1496 ==== 
 * signature: undefined __stdcall16far FUN_1300_1496(void)
 * body: 1300:1496-1300:14da;1300:14dc-1300:14e1
 */

undefined2 __stdcall16far FUN_1300_1496(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  GETWINDOWRECT(unaff_CS,&local_a,unaff_SS);
  GETWINDOWRECT((uint *)&UINT_1610_1740,&local_12,unaff_SS);
  if ((((local_a <= local_12) && (local_e <= local_6)) && (local_8 <= local_10)) &&
     (local_c <= local_4)) {
    return 1;
  }
  return 0;
}


