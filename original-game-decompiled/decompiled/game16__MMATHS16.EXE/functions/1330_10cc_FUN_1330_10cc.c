
/* ==== FUN_1330_10cc @ 1330:10cc ==== 
 * signature: undefined __stdcall16far FUN_1330_10cc(void)
 * body: 1330:10cc-1330:10f4;1330:10f6-1330:11d0;1330:11d2-1330:11da
 */

undefined2 __stdcall16far
FUN_1330_10cc(undefined2 param_1,ulong *param_2,int param_3,int param_4,int param_5,
             undefined2 param_6)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  ulong *puVar5;
  undefined2 unaff_SS;
  undefined1 *local_c;
  undefined2 uStack_a;
  int local_8;
  int local_6;
  uint local_4;
  
  iVar3 = (int)(param_4 + (param_4 >> 0xf & 3U)) >> 2;
  uVar2 = iVar3 * param_5;
  uStack_a = DAT_1610_2a46;
  local_c = DAT_1610_2a44;
  if (299 < uVar2) {
    FUN_1248_0cb0((uVar2 + 0x7e) / 0x7f + uVar2,0);
    uStack_a = DAT_1610_0198;
    local_c = DAT_1610_0196;
  }
  local_4 = (uint)(0xfa < param_4);
  for (local_6 = 0; local_6 < param_3; local_6 = local_6 + 1) {
    FUN_1248_0f5e(&param_1,unaff_SS,uVar2,&local_c,unaff_SS,local_4,param_6);
    puVar5 = (ulong *)param_2;
    puVar4 = local_c;
    local_8 = iVar3;
    if (param_5 == 4) {
      do {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[iVar3]),puVar4[iVar3 * 2]),
                           puVar4[iVar3 * 3]);
        local_8 = local_8 + -1;
        puVar4 = puVar4 + 1;
      } while (local_8 != 0);
    }
    else {
      do {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = (ulong)CONCAT21(CONCAT11(*puVar4,puVar4[iVar3]),puVar4[iVar3 * 2]);
        local_8 = local_8 + -1;
        puVar4 = puVar4 + 1;
      } while (local_8 != 0);
      local_8 = 0;
    }
    param_2 = (ulong *)CONCAT22(param_2._2_2_,puVar5);
  }
  return param_1;
}


