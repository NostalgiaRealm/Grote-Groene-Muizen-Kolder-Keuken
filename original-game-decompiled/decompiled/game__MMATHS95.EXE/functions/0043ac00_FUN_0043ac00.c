
/* ==== FUN_0043ac00 @ 0043ac00 ==== 
 * signature: int * __stdcall FUN_0043ac00(int param_1)
 * body: 0043ac00-0043ac5a
 */

int * FUN_0043ac00(int param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  iVar1 = param_1 * 0x10;
  if (8000 < iVar1) {
    iVar1 = 8000;
  }
  puVar2 = (uint *)FUN_0042b0d0(0x14,iVar1);
  if (puVar2 == (uint *)0x0) {
    return (int *)0x0;
  }
  piVar3 = FUN_00423250(0x24,8,(int)(short)param_1);
  if (piVar3 == (int *)0x0) {
    FUN_0040eb00(puVar2);
    return (int *)0x0;
  }
  iVar1 = *piVar3;
  *(uint **)(iVar1 + 0x14) = puVar2;
  *(code **)(iVar1 + 0x18) = FUN_00414990;
  return piVar3;
}


