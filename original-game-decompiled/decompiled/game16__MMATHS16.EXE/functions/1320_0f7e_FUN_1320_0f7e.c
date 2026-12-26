
/* ==== FUN_1320_0f7e @ 1320:0f7e ==== 
 * signature: undefined __stdcall16far FUN_1320_0f7e(void)
 * body: 1320:0f7e-1320:108e
 */

void __stdcall16far FUN_1320_0f7e(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_14 [4];
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  undefined4 local_6;
  
  FUN_1010_0546(local_14,unaff_SS);
  FUN_1010_0592(0x6da8,0x1608);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = *param_1;
  local_c = ((int *)param_1)[1];
  local_6 = (code *)FUN_1320_0000(iVar4,local_c);
  *(undefined2 *)0x530 = 0;
  if (local_6 == (code *)0x0) {
    pbVar1 = (byte *)((uint)*(byte *)(iVar4 + 0xe) + iVar4 + 0xf);
    local_6._2_2_ = local_c;
    local_a = 0;
    local_8 = 0;
    local_6._0_2_ = (code *)0x0;
    uVar3 = local_8;
    if (*pbVar1 != 0) {
      uVar3 = 0;
      local_e = iVar4;
      do {
        uVar2 = FUN_1270_0fd0(pbVar1,local_6._2_2_);
        uVar3 = (uVar2 - uVar3 & ~-(uint)(uVar2 < uVar3)) + uVar3;
        local_a = local_a + 1;
        pbVar1 = pbVar1 + *pbVar1 + 5;
        iVar4 = local_e;
      } while (*pbVar1 != 0);
    }
    local_8 = uVar3;
    *(int *)(iVar4 + 2) = local_8 + 0x18;
    *(int *)(iVar4 + 4) = local_a * *(int *)0x36;
  }
  else {
    uVar5 = FUN_1320_066c((int *)param_1,uVar5);
    *(undefined2 *)0x530 = uVar5;
    local_10 = 0;
    (*(code *)local_6)(0x1010,&local_10);
  }
  FUN_1010_0592(local_14._0_2_,local_14._2_2_);
  return;
}


