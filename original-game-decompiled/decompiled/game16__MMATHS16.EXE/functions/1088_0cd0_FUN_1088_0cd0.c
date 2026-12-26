
/* ==== FUN_1088_0cd0 @ 1088:0cd0 ==== 
 * signature: undefined __stdcall16far FUN_1088_0cd0(void)
 * body: 1088:0cd0-1088:0cf4;1088:0cf6-1088:0cfa;1088:0cfc-1088:0d00;1088:0d02-1088:0e4a
 */

undefined2 __stdcall16far FUN_1088_0cd0(undefined4 param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  if (DAT_1610_26b0 == 1) {
    uVar5 = 2;
  }
  else if (DAT_1610_26b0 == 2) {
    uVar5 = 4;
  }
  else if (DAT_1610_26b0 == 4) {
    uVar5 = 0x10;
  }
  else {
    if (DAT_1610_26b0 != 8) {
      return 0;
    }
    uVar5 = 0x100;
  }
  if (DAT_1610_26b2 == 0x10) {
    uVar7 = uVar5 * 2;
  }
  else {
    uVar7 = uVar5;
    if (0x10 < DAT_1610_26b2) {
      uVar7 = uVar5 << 2;
    }
  }
  DAT_1610_26dc = (uint *)FUN_1138_03fa(uVar7,0);
  uVar4 = (undefined2)((ulong)DAT_1610_26dc >> 0x10);
  puVar3 = (uint *)DAT_1610_26dc;
  if (DAT_1610_26dc == (uint *)0x0) {
    return 0;
  }
  if (DAT_1610_26b2 < 9) {
    uVar7 = 0;
    if (uVar5 == 0) {
      return 1;
    }
    do {
      puVar3 = (uint *)((int)param_1 + 6);
      puVar1 = (uint *)((int)param_1 + 2);
      puVar2 = (uint *)((int)param_1 + 4);
      param_1._0_2_ = (int)param_1 + 8;
      *(undefined1 *)((int)(uint *)DAT_1610_26dc + uVar7) =
           *(undefined1 *)
            ((((*puVar2 & 0xf83f) >> 5 | *puVar1 >> 10 | *puVar3 & 0xf801) >> 1) +
            (int)DAT_1610_2934);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
    return 1;
  }
  if (DAT_1610_26b2 == 0x20) {
joined_r0x10880dae:
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)((int)param_1 + 7);
      *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_1 + 5);
      puVar6 = (undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)param_1 + 3);
      puVar3 = puVar3 + 2;
      *puVar6 = 0;
      param_1._0_2_ = (int)param_1 + 8;
    }
  }
  else {
    if (DAT_1610_26b2 < 0x21) {
      if ((char)DAT_1610_26b2 == '\x10') {
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar3 = (*(uint *)((int)param_1 + 6) >> 10 | *(uint *)((int)param_1 + 2) & 0xf801) >> 1
                    | (*(uint *)((int)param_1 + 4) >> 0xb) << 5;
          puVar3 = puVar3 + 1;
          param_1._0_2_ = (int)param_1 + 8;
        }
        return 1;
      }
      if ((char)DAT_1610_26b2 == '\x18') goto joined_r0x10880dae;
    }
    FUN_1370_0a4e(0x2743,0x1608);
  }
  return 1;
}


