
/* ==== FUN_00482840 @ 00482840 ==== 
 * signature: uint __stdcall FUN_00482840(undefined4 param_1, short param_2, short param_3, short param_4, undefined1 * param_5, uint param_6)
 * body: 00482840-00482961
 */

uint FUN_00482840(undefined4 param_1,short param_2,short param_3,short param_4,undefined1 *param_5,
                 uint param_6)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  short sVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined2 uStack_c;
  undefined2 uStack_a;
  short local_8;
  uint local_4;
  
  uVar2 = (int)((int)param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
  uVar6 = uVar2 & 0xffff;
  sVar5 = (short)uVar2;
  uVar1 = param_2 * sVar5;
  uVar3 = DAT_005141c4;
  if (299 < uVar1) {
    FUN_0044f2c0((uVar1 + 0x7e) / 0x7f + (uint)uVar1);
    uVar3 = DAT_00518344;
  }
  uStack_c = (undefined2)uVar3;
  uStack_a = (undefined2)((uint)uVar3 >> 0x10);
  local_4 = (uint)(0xfa < param_3);
  if (0 < param_4) {
    local_8 = param_4;
    do {
      FUN_0044f550(param_1,local_4,(uint *)&uStack_c,uVar1,&param_6);
      puVar4 = (undefined1 *)CONCAT22(uStack_a,uStack_c);
      if (param_2 == 4) {
        if (sVar5 != 0) {
          uVar2 = uVar6;
          puVar7 = param_5;
          do {
            *puVar7 = puVar4[uVar6 * 3];
            param_5 = puVar7 + 4;
            uVar2 = uVar2 - 1;
            puVar7[1] = puVar4[uVar6 * 2];
            puVar7[2] = (puVar4 + 1)[uVar6 - 1];
            puVar7[3] = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = param_5;
          } while (uVar2 != 0);
        }
      }
      else {
        uVar2 = uVar6;
        puVar7 = param_5;
        if (sVar5 != 0) {
          do {
            *puVar7 = puVar4[uVar6 * 2];
            param_5 = puVar7 + 4;
            uVar2 = uVar2 - 1;
            puVar7[1] = (puVar4 + 1)[uVar6 - 1];
            puVar7[2] = *puVar4;
            puVar7[3] = 0;
            puVar4 = puVar4 + 1;
            puVar7 = param_5;
          } while (uVar2 != 0);
        }
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return param_6;
}


