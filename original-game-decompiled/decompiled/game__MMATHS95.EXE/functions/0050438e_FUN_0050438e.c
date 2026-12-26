
/* ==== FUN_0050438e @ 0050438e ==== 
 * signature: undefined4 * __stdcall FUN_0050438e(void)
 * body: 0050438e-005043b2
 */

undefined4 * FUN_0050438e(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_0051d230 == (undefined4 *)0x0) && (iVar2 = FUN_00504338(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_0051d230;
  DAT_0051d230 = (undefined4 *)*DAT_0051d230;
  return puVar1;
}


