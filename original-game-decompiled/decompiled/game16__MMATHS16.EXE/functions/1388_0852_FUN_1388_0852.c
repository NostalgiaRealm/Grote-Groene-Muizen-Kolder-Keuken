
/* ==== FUN_1388_0852 @ 1388:0852 ==== 
 * signature: undefined __stdcall16far FUN_1388_0852(void)
 * body: 1388:0852-1388:0968;1388:096a-1388:099e;1388:09a0-1388:09ee;1388:09f0-1388:0a06
 */

long __stdcall16far FUN_1388_0852(long param_1,int param_2,undefined2 param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  long local_1e;
  undefined4 local_1a;
  int iStack_10;
  
  local_1a = 0xffffffff;
  local_1e = FUN_1238_0000(param_2,param_3);
  uVar4 = param_1 + 1U & 0xfffffffe;
  uVar7 = (undefined2)((ulong)*(undefined4 *)(param_2 + 0x16) >> 0x10);
  iVar6 = (int)*(undefined4 *)(param_2 + 0x16);
  uVar8 = *(undefined4 *)(iVar6 + 0x10);
  iStack_10 = *(int *)(iVar6 + 0x12);
  iVar6 = (int)uVar8;
  do {
    uVar2 = uVar8;
    if ((iVar6 == -1) && (iStack_10 == -1)) {
LAB_1388_092c:
      if (*(char *)(param_2 + 0x6b) == '\0') {
        FUN_1388_060e(param_1,param_2,param_3);
      }
      else {
        FUN_1078_0f88(*(undefined4 *)(param_2 + 0x5a));
        local_1e = FUN_1388_0852(param_1,*(undefined4 *)(param_2 + 0x5a));
        FUN_1078_0fbe(*(undefined4 *)(param_2 + 0x5a));
      }
      return local_1e;
    }
    uVar8 = FUN_1078_0f16((int)uVar2,iStack_10,param_2,param_3);
    uVar7 = (undefined2)((ulong)uVar8 >> 0x10);
    iVar3 = (int)uVar8;
    uVar5 = *(long *)(iVar3 + 4) + 1U & 0xfffffffe;
    lVar1 = *(long *)(iVar3 + 8);
    uVar8 = *(undefined4 *)(iVar3 + 0x10);
    iVar6 = (int)uVar8;
    if ((iVar6 == -1) && ((*(int *)(iVar3 + 0x12) == -1 && ((lVar1 - local_1e) + uVar5 == -8)))) {
      FUN_1388_06c6(uVar2,local_1a,param_2,param_3);
      FUN_1238_00a6(uVar2,param_2,param_3);
      FUN_1238_003a(uVar5,param_2,param_3);
      local_1e = lVar1;
      goto LAB_1388_092c;
    }
    if (uVar4 == uVar5) {
      FUN_1388_06c6(uVar2,local_1a,param_2,param_3);
      FUN_1238_00a6(uVar2,param_2,param_3);
      return lVar1;
    }
    if (uVar4 + 8 <= uVar5) {
      *(long *)(iVar3 + 8) = *(long *)(iVar3 + 8) + uVar4 + 8;
      *(long *)(iVar3 + 4) = *(long *)(iVar3 + 4) - (uVar4 + 8);
      *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
      return lVar1;
    }
    iStack_10 = (int)((ulong)uVar8 >> 0x10);
    local_1a = uVar2;
  } while( true );
}


