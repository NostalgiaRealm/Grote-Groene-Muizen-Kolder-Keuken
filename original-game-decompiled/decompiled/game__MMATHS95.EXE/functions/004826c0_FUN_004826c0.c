
/* ==== FUN_004826c0 @ 004826c0 ==== 
 * signature: uint __stdcall FUN_004826c0(undefined4 param_1, short param_2, short param_3, short param_4, undefined1 * param_5, uint param_6)
 * body: 004826c0-00482831
 */

uint FUN_004826c0(undefined4 param_1,short param_2,short param_3,short param_4,undefined1 *param_5,
                 uint param_6)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  ushort *puVar5;
  short sVar6;
  undefined1 *puVar7;
  short local_c;
  undefined2 uStack_8;
  undefined2 uStack_6;
  uint local_4;
  
  sVar3 = param_3 / 2;
  uVar2 = sVar3 * 2;
  uVar4 = DAT_005141c4;
  if (299 < uVar2) {
    FUN_0044f2c0((uVar2 + 0x7e) / 0x7f + (uint)uVar2);
    uVar4 = DAT_00518344;
  }
  uStack_8 = (undefined2)uVar4;
  uStack_6 = (undefined2)((uint)uVar4 >> 0x10);
  local_4 = (uint)(0xfa < param_3);
  local_c = 0;
  if (0 < param_4) {
    do {
      if ((short)param_1 < 0) {
        return param_6;
      }
      if ((short)param_1 < 2) {
        (*DAT_00514160)(CONCAT22(uStack_6,uStack_8),(int)param_3);
        FUN_0042f250((undefined1 *)CONCAT22(uStack_6,uStack_8),(int)param_3);
      }
      else {
        if ((short)param_1 != 3) {
          return param_6;
        }
        FUN_0044f550(param_1,local_4,(uint *)&uStack_8,uVar2,&param_6);
      }
      puVar5 = (ushort *)CONCAT22(uStack_6,uStack_8);
      if ((param_2 == 3) && (puVar7 = param_5, sVar6 = sVar3, 0 < sVar3)) {
        do {
          uVar1 = *puVar5;
          puVar5 = puVar5 + 1;
          param_5 = puVar7 + 4;
          *puVar7 = (char)((int)((uVar1 & 0x1f) * 0x21) >> 2);
          puVar7[1] = (char)((int)((uint)((uVar1 & 0x3e0) >> 5) * 0x21) >> 2);
          sVar6 = sVar6 + -1;
          puVar7[2] = (char)((int)((uint)((uVar1 & 0x7c00) >> 10) * 0x21) >> 2);
          puVar7[3] = 0;
          puVar7 = param_5;
        } while (sVar6 != 0);
      }
      local_c = local_c + 1;
    } while (local_c < param_4);
  }
  return param_6;
}


