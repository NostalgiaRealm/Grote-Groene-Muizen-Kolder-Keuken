
/* ==== FUN_004eae80 @ 004eae80 ==== 
 * signature: uint __stdcall FUN_004eae80(undefined4 * param_1)
 * body: 004eae80-004eaed8
 */

uint FUN_004eae80(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  short sStack_2;
  
  uVar3 = 0;
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 == 0) {
    return 0;
  }
  bVar1 = FUN_00407fb0(*param_1,&sStack_2);
  if (bVar1) {
    uVar3 = FUN_004cb910(*(undefined4 **)(iVar2 + 0x14));
    FUN_00407db0(*param_1,sStack_2);
  }
  return uVar3;
}


