
/* ==== FUN_11e8_0b30 @ 11e8:0b30 ==== 
 * signature: undefined __stdcall16far FUN_11e8_0b30(void)
 * body: 11e8:0b30-11e8:0bc7
 */

undefined2 __stdcall16far
FUN_11e8_0b30(undefined4 param_1,uint param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  int iVar1;
  byte extraout_AH;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar4 = (int)*param_4;
  iVar1 = *(int *)(iVar4 + 0x12);
  local_a = (long)iVar1;
  uVar3 = (uint)*(undefined4 *)(iVar4 + 8);
  lVar2 = CONCAT22((*(int *)(iVar4 + 10) - param_3) - (uint)(uVar3 < param_2),uVar3 - param_2) *
          (long)iVar1;
  uVar5 = FUN_1158_0098(*(undefined4 *)(iVar4 + 8),param_4,param_5);
  if ((char)uVar5 != '\0') {
    uVar5 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar4 = (int)*param_4;
    iVar4 = iVar1 * param_2 + *(int *)(iVar4 + 0x10) + iVar4;
    local_6 = CONCAT22(uVar5,iVar4);
    if (0 < lVar2) {
      FUN_1120_0d42(lVar2,iVar1 + iVar4,uVar5,iVar4,uVar5);
    }
    FUN_1120_0d42(local_a,local_6,param_1);
    uVar5 = (undefined2)CONCAT31((uint3)extraout_AH,1);
  }
  return uVar5;
}


