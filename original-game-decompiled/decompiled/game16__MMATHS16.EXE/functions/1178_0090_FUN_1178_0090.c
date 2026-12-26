
/* ==== FUN_1178_0090 @ 1178:0090 ==== 
 * signature: undefined __stdcall16far FUN_1178_0090(void)
 * body: 1178:0090-1178:0331
 */

int __stdcall16far
FUN_1178_0090(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined1 param_4,
             int param_5,int param_6,int param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  long lVar9;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  local_14 = 0;
  param_7 = param_7 - param_5;
  param_8 = param_8 - param_6;
  uVar2 = FUN_1018_00d4(1,param_8);
  lVar4 = FUN_1008_0172(uVar2,0,param_7,param_7 >> 0xf);
  lVar9 = lVar4 + 0x30;
  iVar6 = 0x1008;
  puVar3 = (uint *)0x1130;
  iVar5 = 0x107;
  local_20 = (undefined2 *)FUN_1130_05c4(lVar9);
  if (local_20 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)*local_20;
    iVar8 = ((undefined2 *)local_20)[1];
    local_1c = (undefined2 *)CONCAT22(iVar8,puVar1);
    *local_1c = 0x28;
    puVar1[1] = 0;
    puVar1[2] = param_8;
    puVar1[3] = param_8 >> 0xf;
    puVar1[4] = param_7;
    puVar1[5] = param_7 >> 0xf;
    puVar1[6] = 1;
    puVar1[7] = 1;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = (int)lVar4;
    puVar1[0xb] = (int)((ulong)lVar4 >> 0x10);
    puVar1[0xc] = 0xaf0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0xaf0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 2;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    local_24 = (undefined2 *)CONCAT22(iVar8,puVar1 + 0x14);
    *(undefined1 *)(puVar1 + 0x15) = 0;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
    *(undefined1 *)local_24 = 0;
    *(undefined1 *)(puVar1 + 0x17) = 0xff;
    *(undefined1 *)((int)puVar1 + 0x2d) = 0xff;
    *(undefined1 *)(puVar1 + 0x16) = 0xff;
    uVar2 = *(undefined2 *)0x5fb6;
    uVar7 = *(undefined2 *)0x5fb4;
    iVar6 = 0;
    iVar5 = 0;
    puVar3 = (uint *)&UINT_1610_1740;
    local_14 = CREATEDC(0x1130,puVar1,iVar8,0,0,0,0,uVar7);
    lVar9 = CONCAT22(uVar2,uVar7);
    if (local_14 != 0) {
      FUN_1178_0000(lVar4,param_4,puVar1 + 0x18,
                    (uint)((undefined2 *)0xfff7 < puVar1 + 0x14) * 0x1000 + iVar8);
      iVar8 = local_14;
      SETTEXTALIGN((uint *)&UINT_1610_1740,0x18);
      FUN_10a0_0000(param_5,param_6,local_14);
      iVar6 = local_14;
      SETTEXTCOLOR(0x10a0,0xffff,0xff);
      puVar3 = (uint *)&UINT_1610_1740;
      iVar5 = local_14;
      SETBKCOLOR((uint *)&UINT_1610_1740,0,0);
      lVar9 = CONCAT22(uVar2,iVar8);
    }
  }
  if ((local_20 == (undefined2 *)0x0) || (local_14 == 0)) {
    if (local_20 != (undefined2 *)0x0) {
      puVar3 = (uint *)0x1130;
      FUN_1130_0c7c(local_20);
      local_20 = (undefined2 *)0x0;
    }
    if (local_14 != 0) {
      DELETEDC(puVar3,local_14,iVar5,iVar6,lVar9);
    }
    local_14 = 0;
  }
  *param_3 = (undefined2 *)local_20;
  ((undefined2 *)param_3)[1] = local_20._2_2_;
  *param_2 = 0;
  *param_1 = 0;
  return local_14;
}


