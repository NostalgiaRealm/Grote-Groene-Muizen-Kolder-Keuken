
/* ==== FUN_1248_0b6e @ 1248:0b6e ==== 
 * signature: undefined __cdecl16far FUN_1248_0b6e(void)
 * body: 1248:0b6e-1248:0bca
 */

void __cdecl16far FUN_1248_0b6e(void)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (*(int *)&DAT_1610_0814 == 0) {
    GETCURSORPOS();
    uVar1 = *(undefined2 *)&DAT_1610_2d14;
    GETWINDOWRECT((uint *)&UINT_1610_1740,&local_e,unaff_SS);
    if ((((local_c <= local_4) && (local_4 < local_8)) && (local_e <= local_6)) &&
       (local_6 < local_a)) {
      FUN_10f0_0dc8(uVar1);
      SHOWCURSOR(0x10f0,0);
      *(undefined2 *)&DAT_1610_0814 = 1;
    }
  }
  return;
}


