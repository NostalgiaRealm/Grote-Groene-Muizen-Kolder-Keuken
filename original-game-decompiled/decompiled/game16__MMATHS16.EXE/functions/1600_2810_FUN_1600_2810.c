
/* ==== FUN_1600_2810 @ 1600:2810 ==== 
 * signature: undefined __stdcall16far FUN_1600_2810(void)
 * body: 1600:2810-1600:2892
 */

undefined2 __stdcall16far FUN_1600_2810(long param_1,undefined4 *param_2,int param_3)

{
  undefined2 unaff_CS;
  
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    if (param_1 < 0x128) {
      return 0;
    }
    *param_2 = 0x128;
    param_2[1] = 0x63646976;
    param_2[2] = 0x5243414d;
    param_2[3] = 0x10;
    param_2[4] = 0x10000;
    param_2[5] = 0x104;
    LSTRCPY(unaff_CS,0x394a,0x1608,param_2 + 10);
    LSTRCPY((uint *)&UINT_1610_1740,0x3968,0x1608,param_2 + 6);
  }
  return 0x128;
}


