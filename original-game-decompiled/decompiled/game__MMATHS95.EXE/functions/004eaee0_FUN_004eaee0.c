
/* ==== FUN_004eaee0 @ 004eaee0 ==== 
 * signature: undefined2 __stdcall FUN_004eaee0(undefined4 * param_1)
 * body: 004eaee0-004eaf39
 */

undefined2 FUN_004eaee0(undefined4 *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  short sStack_2;
  
  uVar2 = 0;
  iVar3 = FUN_004011d0(*param_1);
  if (iVar3 == 0) {
    return 0;
  }
  bVar1 = FUN_00407fb0(*param_1,&sStack_2);
  if (bVar1) {
    uVar2 = FUN_004cb890(*(undefined4 **)(iVar3 + 0x14));
    FUN_00407db0(*param_1,sStack_2);
  }
  return uVar2;
}


