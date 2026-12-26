
/* ==== FUN_00466350 @ 00466350 ==== 
 * signature: undefined __stdcall FUN_00466350(void)
 * body: 00466350-00466416
 */

void FUN_00466350(void)

{
  int *piVar1;
  
  FUN_00465e40(&DAT_0050fab0);
  if (DAT_0050fab8 != (int *)0x0) {
    (**(code **)(*DAT_0050fab8 + 8))(DAT_0050fab8);
  }
  if (DAT_0050fab4 != (int *)0x0) {
    (**(code **)(*DAT_0050fab4 + 8))(DAT_0050fab4);
  }
  if (DAT_0050fac0 != (int *)0x0) {
    (**(code **)(*DAT_0050fac0 + 8))(DAT_0050fac0);
  }
  if (DAT_0050fabc != (int *)0x0) {
    (**(code **)(*DAT_0050fabc + 8))(DAT_0050fabc);
  }
  if (DAT_0050fac8 != (int *)0x0) {
    (**(code **)(*DAT_0050fac8 + 8))(DAT_0050fac8);
  }
  if (DAT_0050fac4 != (int *)0x0) {
    (**(code **)(*DAT_0050fac4 + 8))(DAT_0050fac4);
  }
  if (DAT_0051a0c8 != '\0') {
    piVar1 = (int *)FUN_004f6360(DAT_0050faa8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,FUN_004ba480,piVar1);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    FUN_004f5cf0(&DAT_0050faa8);
    DAT_0051a0c8 = '\0';
  }
  FUN_00465a30();
  return;
}


