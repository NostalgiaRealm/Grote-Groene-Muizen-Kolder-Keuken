
/* ==== FUN_1248_1102 @ 1248:1102 ==== 
 * signature: undefined __stdcall16far FUN_1248_1102(void)
 * body: 1248:1102-1248:11d0
 */

undefined2 __stdcall16far
FUN_1248_1102(int param_1,undefined2 param_2,undefined4 *param_3,int param_4,int param_5,int param_6
             ,undefined2 param_7)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  byte *local_a;
  undefined2 uStack_8;
  int local_6;
  uint local_4;
  
  uVar6 = DAT_1610_2a46;
  pbVar4 = DAT_1610_2a44;
  if (299 < param_5) {
    iVar3 = (param_5 + 0x7e) / 0x7f + param_5;
    FUN_1248_0cb0(iVar3,iVar3 >> 0xf);
    uVar6 = DAT_1610_0198;
    pbVar4 = DAT_1610_0196;
  }
  _local_a = (byte *)CONCAT22(uVar6,pbVar4);
  local_4 = (uint)(0xfa < param_5);
  for (local_6 = 0; local_6 < param_4; local_6 = local_6 + 1) {
    if (param_1 == 0) {
      (*DAT_1610_2a40)();
    }
    else {
      FUN_1248_0f5e(&param_2,unaff_SS,param_5,&local_a,unaff_SS,local_4,4);
    }
    uVar6 = (undefined2)((ulong)param_3 >> 0x10);
    puVar5 = (undefined4 *)param_3;
    pbVar4 = (byte *)_local_a;
    iVar3 = param_5;
    do {
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 1;
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *(undefined4 *)((uint)*pbVar1 * 4 + param_6);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_3 = (undefined4 *)CONCAT22(uVar6,puVar5);
  }
  return param_2;
}


