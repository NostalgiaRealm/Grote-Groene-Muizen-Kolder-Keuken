
/* ==== FUN_00451bd0 @ 00451bd0 ==== 
 * signature: ushort * __stdcall FUN_00451bd0(ushort * param_1, undefined4 * param_2, undefined4 param_3, char param_4, ushort param_5, int param_6, undefined1 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, uint param_11)
 * body: 00451bd0-00451d75
 */

ushort * FUN_00451bd0(ushort *param_1,undefined4 *param_2,undefined4 param_3,char param_4,
                     ushort param_5,int param_6,undefined1 param_7,undefined4 param_8,
                     undefined4 param_9,undefined4 param_10,uint param_11)

{
  undefined1 uVar1;
  HWND pHVar2;
  ushort *puVar3;
  DWORD DVar4;
  ushort *puVar5;
  undefined *local_114;
  undefined2 local_110;
  undefined2 local_10e;
  undefined2 local_10c;
  byte local_108 [264];
  
  puVar5 = (ushort *)0x0;
  if (param_1 == (ushort *)0x0) {
    puVar5 = FUN_0040e030(0xaa);
    param_1 = puVar5;
  }
  if (param_1 == (ushort *)0x0) {
    param_1 = (ushort *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 0x4e) = param_9;
    param_1[0x50] = 0;
    param_1[0x51] = 0;
    param_1[0x52] = 0xffff;
    param_1[0x53] = 0;
    param_1[0x54] = 0;
    DAT_005182b0 = 1;
    DAT_005182b8 = param_1;
    FUN_0044e750(0);
    local_108[1] = 0;
    local_108[0] = 0;
    pHVar2 = FUN_00452090((undefined2 *)param_2,param_11,local_108);
    puVar3 = FUN_0044cf80(pHVar2,param_1,param_2,local_108,0,param_5,param_6,param_7,param_8);
    if (puVar3 == (ushort *)0x0) {
      if (puVar5 != (ushort *)0x0) {
        FUN_0040dd20((uint)puVar5);
      }
      param_1 = (ushort *)0x0;
    }
    else {
      FUN_00401700(&local_114);
      FUN_00401750((undefined *)param_1);
      *DAT_005193e0 = *DAT_005193e0 | 0x10;
      DVar4 = GetSysColor(0xf);
      local_110 = CONCAT11((char)DVar4,(char)DVar4);
      local_10e = (undefined2)CONCAT31((int3)(DVar4 >> 8),(char)(DVar4 >> 8));
      uVar1 = (undefined1)(DVar4 >> 0x10);
      local_10c = CONCAT11(uVar1,uVar1);
      FUN_004021b0((uint *)&local_110);
      DVar4 = GetSysColor(0x12);
      local_110 = CONCAT11((char)DVar4,(char)DVar4);
      local_10e = (undefined2)CONCAT31((int3)(DVar4 >> 8),(char)(DVar4 >> 8));
      uVar1 = (undefined1)(DVar4 >> 0x10);
      local_10c = CONCAT11(uVar1,uVar1);
      FUN_00407dd0((uint *)&local_110);
      FUN_00401750(local_114);
      param_1[0x36] = 2;
      FUN_004521e0((undefined *)param_1,param_11);
      if (param_4 != '\0') {
        FUN_0044cf00((int)param_1);
      }
    }
    DAT_005182b0 = 0;
  }
  return param_1;
}


