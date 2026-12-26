
/* ==== FUN_1270_03c6 @ 1270:03c6 ==== 
 * signature: undefined __stdcall16far FUN_1270_03c6(void)
 * body: 1270:03c6-1270:0623
 */

undefined4 * __stdcall16far
FUN_1270_03c6(undefined4 *param_1,int param_2,undefined2 *param_3,undefined2 *param_4,
             undefined2 *param_5,undefined2 param_6,int param_7)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 local_16;
  int local_e;
  undefined4 local_c;
  
  puVar2 = (undefined4 *)FUN_1138_03ea();
  local_16 = (undefined4 *)CONCAT22(in_DX,puVar2);
  *(undefined2 *)((int)*local_16 + 4) = param_6;
  FUN_1268_032c(CONCAT22((int)((ulong)*local_16 >> 0x10),(int)*local_16 + 6));
  uVar4 = extraout_DX;
  uVar3 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0xe) = uVar3;
  uVar3 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x10) = uVar3;
  uVar3 = FUN_1268_0310();
  uVar7 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar5 = (int)*local_16;
  *(undefined2 *)(iVar5 + 0x12) = uVar3;
  *(undefined2 *)(iVar5 + 0x14) = uVar4;
  uVar3 = FUN_1268_0310();
  uVar7 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar5 = (int)*local_16;
  *(undefined2 *)(iVar5 + 0x16) = uVar3;
  *(undefined2 *)(iVar5 + 0x18) = uVar4;
  uVar3 = FUN_1268_0310();
  uVar7 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar5 = (int)*local_16;
  *(undefined2 *)(iVar5 + 0x1a) = uVar3;
  *(undefined2 *)(iVar5 + 0x1c) = uVar4;
  uVar3 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x1e) = uVar3;
  uVar3 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x20) = uVar3;
  uVar3 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x22) = uVar3;
  uVar3 = FUN_1248_0c94();
  *(undefined2 *)((int)*local_16 + 0x24) = uVar3;
  uVar3 = FUN_1268_0310();
  uVar7 = (undefined2)((ulong)*local_16 >> 0x10);
  iVar5 = (int)*local_16;
  *(undefined2 *)(iVar5 + 0x26) = uVar3;
  *(undefined2 *)(iVar5 + 0x28) = uVar4;
  FUN_1268_034e(4);
  FUN_1268_034e(4);
  if (param_7 != 0) {
    if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
      *param_1 = 0xffffff;
      param_1[0xff] = 0;
    }
    uVar4 = extraout_DX_00;
    uVar3 = FUN_1268_0310();
    local_c = (undefined4 *)CONCAT22(uVar4,uVar3);
    uVar4 = FUN_1248_0c94();
    local_e = FUN_1248_0c94();
    puVar8 = (undefined4 *)FUN_1130_05c4((local_e + 2) * 8,0);
    if (puVar8 != (undefined4 *)0x0) {
      *(undefined4 **)*puVar8 = local_c;
      *(undefined2 *)((int)*puVar8 + 4) = uVar4;
      *(int *)((int)*puVar8 + 6) = local_e;
      local_c = (undefined4 *)CONCAT22(param_2,param_1);
      local_e = local_e + 1;
      iVar5 = 0;
      do {
        uVar4 = FUN_1248_0c94();
        *(undefined2 *)((int)*puVar8 + iVar5 + 8) = uVar4;
        uVar4 = FUN_1248_0c94();
        *(undefined2 *)((int)*puVar8 + iVar5 + 10) = uVar4;
        uVar4 = FUN_1248_0c94();
        *(undefined2 *)((int)*puVar8 + iVar5 + 0xc) = uVar4;
        uVar4 = FUN_1248_0c94();
        *(undefined2 *)((int)*puVar8 + iVar5 + 0xe) = uVar4;
        if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
          uVar4 = (undefined2)((ulong)*puVar8 >> 0x10);
          iVar6 = (int)*puVar8 + iVar5;
          bVar1 = *(byte *)(iVar6 + 0xb);
          *(uint *)local_c = CONCAT11(*(undefined1 *)(iVar6 + 0xd),*(undefined1 *)(iVar6 + 0xf));
          *(uint *)((int)(undefined4 *)local_c + 2) = (uint)bVar1;
        }
        local_c = (undefined4 *)CONCAT22(local_c._2_2_,(undefined4 *)local_c + 1);
        iVar5 = iVar5 + 8;
        local_e = local_e + -1;
      } while (local_e != 0);
      FUN_1130_0c7c(*(undefined4 *)((int)*local_16 + 0x2a));
      *(undefined4 *)((int)*local_16 + 0x2a) = puVar8;
    }
  }
  *param_5 = *(undefined2 *)((int)*local_16 + 0x10);
  *param_4 = *(undefined2 *)((int)*local_16 + 0x20);
  *param_3 = *(undefined2 *)((int)*local_16 + 0x22);
  return (undefined4 *)CONCAT22(in_DX,puVar2);
}


