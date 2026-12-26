
/* ==== FUN_004f9d00 @ 004f9d00 ==== 
 * signature: undefined4 __stdcall FUN_004f9d00(void)
 * body: 004f9d00-004f9d3e
 */

undefined4 FUN_004f9d00(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_004f5b30(0x1000,0x100);
  if (piVar1 == (int *)0x0) {
    return 0x80040002;
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0xc))(piVar1,0x128);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  *puVar2 = piVar1;
  *unaff_ESI = puVar2;
  return 0;
}


