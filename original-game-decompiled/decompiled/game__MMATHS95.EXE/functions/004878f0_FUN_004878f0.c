
/* ==== FUN_004878f0 @ 004878f0 ==== 
 * signature: undefined4 __stdcall FUN_004878f0(HBITMAP param_1, undefined4 * param_2, LPBITMAPINFO param_3, undefined4 * param_4, uint * param_5, ushort param_6, ushort param_7, ushort param_8, ushort param_9, undefined2 param_10, byte param_11)
 * body: 004878f0-00487aec
 */

undefined4
FUN_004878f0(HBITMAP param_1,undefined4 *param_2,LPBITMAPINFO param_3,undefined4 *param_4,
            uint *param_5,ushort param_6,ushort param_7,ushort param_8,ushort param_9,
            undefined2 param_10,byte param_11)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ushort local_e;
  ushort uStack_c;
  ushort local_a;
  ushort local_8;
  undefined2 uStack_6;
  code *local_4;
  
  DAT_0050edd8 = param_10;
  DAT_0050eee4 = param_6;
  FUN_004141f0(1,param_6,&local_e);
  puVar2 = (ushort *)*param_5;
  if (((uint)puVar2 & 0xffff0000) != 0) {
    uVar1 = (ushort)param_5[1] & 0x3fff;
    if (local_e <= uVar1) {
      if (local_e < uVar1) {
        local_e = uVar1;
      }
      goto LAB_0048796c;
    }
  }
  if (((uint)puVar2 & 0xffff0000) != 0) {
    if ((param_11 & 8) != 0) {
      return 0;
    }
    FUN_0040dd20((uint)puVar2);
  }
  puVar2 = (ushort *)0x0;
  *(ushort *)(param_5 + 1) = local_e;
  *param_5 = 0;
LAB_0048796c:
  if (puVar2 == (ushort *)0x0) {
    puVar2 = FUN_0040e030((uint)param_7 * (uint)local_e);
    *param_5 = (uint)puVar2;
    if (puVar2 == (ushort *)0x0) {
      return 0;
    }
  }
  if ((DAT_0050eee8[1] == 0xffffff) || (local_4 = FUN_00487810, *DAT_0050eee8 == 0)) {
    local_4 = FUN_00487840;
  }
  if (param_1 == (HBITMAP)0x0) {
    local_a = param_9 * param_8;
    param_2 = (undefined4 *)((int)param_2 + (uint)param_8 * (uint)param_7);
  }
  uStack_c = param_7;
  if (param_7 != 0) {
    local_8 = param_8;
    uStack_6 = 0;
    do {
      if (uStack_c < param_9) {
        local_a = param_8 * uStack_c;
        param_9 = uStack_c;
      }
      if (param_1 == (HBITMAP)0x0) {
        param_2 = (undefined4 *)((int)param_2 - (uint)local_a);
        puVar5 = param_2;
        puVar6 = param_4;
        for (uVar4 = (uint)(local_a >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar4 = local_a & 3; uVar1 = param_9, uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      else {
        iVar3 = GetDIBits(DAT_005193e4,param_1,(uint)uStack_c - (uint)param_9,(uint)param_9,param_4,
                          param_3,0);
        uVar1 = (ushort)iVar3;
      }
      puVar6 = (undefined4 *)((int)param_4 + (uVar1 - 1) * CONCAT22(uStack_6,local_8));
      puVar5 = DAT_0050eee0;
      for (; DAT_0050eee0 = puVar6, uVar1 != 0; uVar1 = uVar1 - 1) {
        uVar4 = (uint)local_e;
        puVar6 = (undefined4 *)((int)DAT_0050eee0 - CONCAT22(uStack_6,local_8));
        DAT_0050eeec = puVar2;
        (*local_4)();
        puVar2 = (ushort *)((int)puVar2 + uVar4);
        puVar5 = DAT_0050eee0;
      }
      uStack_c = uStack_c - param_9;
      DAT_0050eee0 = puVar5;
    } while (uStack_c != 0);
  }
  return 1;
}


