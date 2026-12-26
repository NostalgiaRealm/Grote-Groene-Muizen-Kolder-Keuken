
/* ==== FUN_00414470 @ 00414470 ==== 
 * signature: undefined __stdcall FUN_00414470(void)
 * body: 00414470-004144d0
 */

void FUN_00414470(void)

{
  short sVar1;
  uint *local_c;
  int local_8 [2];
  
  sVar1 = FUN_00411c60(local_8,(int *)&local_c,'\0');
  if (0 < sVar1) {
    if (local_c == (uint *)0x0) {
      local_c = DAT_00510944;
    }
    else {
      FUN_0040eb00(DAT_00510944);
    }
    DAT_00510944 = (uint *)0x0;
    DAT_00510948 = 0xffffffff;
    FUN_004106f0((int *)0x0);
    FUN_00411d20(0,local_8,local_c);
  }
  return;
}


