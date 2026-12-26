
/* ==== FUN_0043d370 @ 0043d370 ==== 
 * signature: undefined4 * __stdcall FUN_0043d370(int * param_1, int param_2, uint param_3)
 * body: 0043d370-0043d410
 */

undefined4 * FUN_0043d370(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  iVar1 = FUN_0043d330(param_1,param_2);
  uVar2 = FUN_0043d350(param_1,param_2);
  if (uVar2 != param_3) {
    return (undefined4 *)0xffffffff;
  }
  puVar3 = FUN_0042f350((-(uint)(param_3 == 0) & 0x12fffe) + 0x4d433935,0);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  DAT_005125be = FUN_0043c9d0((int)puVar3,*(int *)*param_1,iVar1,param_2);
  if (DAT_005125be != 0) {
    FUN_0042b900((uint)puVar3);
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_0042bc80((int)puVar3,0x4b45592a);
  puVar4 = FUN_0042b7b0((int)puVar3,iVar1);
  FUN_0042bcf0(puVar3,puVar4);
  return puVar3;
}


