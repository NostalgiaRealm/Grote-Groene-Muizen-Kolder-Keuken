
/* ==== FUN_004cd400 @ 004cd400 ==== 
 * signature: undefined4 __stdcall FUN_004cd400(int param_1, ushort param_2, short param_3, char param_4)
 * body: 004cd400-004cd638
 */

undefined4 FUN_004cd400(int param_1,ushort param_2,short param_3,char param_4)

{
  char *in_EAX;
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  undefined4 *puVar5;
  bool bVar6;
  short sStack_26;
  int local_20 [7];
  int local_4;
  
  sVar4 = 0;
  puVar5 = (undefined4 *)0x0;
  if ((short)param_2 < 1) goto LAB_004cd60c;
  in_EAX = (char *)(param_1 + 0x5e8 + (short)param_2 * 0x18);
  bVar3 = (byte)param_2;
  if (param_3 == 1) {
    if ((short)param_2 < 0x40) {
      bVar6 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x1454 + param_1) & 1 << (bVar3 & 0x1f))
              != 0;
    }
    else {
      bVar6 = false;
    }
    if (bVar6) {
      if ((*(ushort *)(DAT_005125f0 + 0x378) == param_2) && (DAT_0051a7a0 == 0x19)) {
        uVar2 = FUN_004769d0();
        DAT_0051a7a0 = 0x1c;
        if ((uint)(DAT_00512674 - DAT_005125e0) <= uVar2) goto LAB_004cd579;
      }
      DAT_0051a7a0 = 0x19;
LAB_004cd579:
      puVar5 = &DAT_00512570;
      sVar4 = DAT_0051a7a0;
    }
  }
  else if (param_3 == 4) {
    if ((short)param_2 < 0x40) {
      bVar6 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x145c + param_1) & 1 << (bVar3 & 0x1f))
              != 0;
    }
    else {
      bVar6 = false;
    }
    if (bVar6) {
      sVar4 = 0x25;
    }
    puVar5 = &DAT_00512570;
  }
  else if (param_3 == 0x18) {
    if ((short)param_2 < 0x40) {
      bVar6 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x1454 + param_1) & 1 << (bVar3 & 0x1f))
              != 0;
    }
    else {
      bVar6 = false;
    }
    if (bVar6) {
      if ((*(ushort *)(DAT_005125f0 + 0x378) == param_2) && (DAT_0051a7a0 == 0x1d)) {
        uVar2 = FUN_004769d0();
        DAT_0051a7a0 = 0x20;
        if ((uint)(DAT_00512674 - DAT_005125e0) <= uVar2) goto LAB_004cd579;
      }
      DAT_0051a7a0 = 0x1d;
      goto LAB_004cd579;
    }
  }
  if ((sVar4 != 0) &&
     (uVar1 = FUN_00401de0(param_2,sVar4,(int)puVar5,param_1,local_20), local_4 != 0)) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  sStack_26 = (short)((uint)*(undefined4 *)(in_EAX + 6) >> 0x10);
  if ((sStack_26 != 0) &&
     (uVar2 = FUN_00410050(*(undefined4 *)(in_EAX + 6),param_3), (char)uVar2 != '\0')) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  if (*in_EAX == '\x10') {
    sStack_26 = (short)((uint)*(undefined4 *)(in_EAX + 2) >> 0x10);
    if ((sStack_26 != 0) &&
       (in_EAX = (char *)FUN_00410050(*(undefined4 *)(in_EAX + 2),param_3), (char)in_EAX != '\0')) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
  }
LAB_004cd60c:
  if ((param_4 != '\0') && (in_EAX = (char *)FUN_00406030(param_3), (char)in_EAX != '\0')) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}


