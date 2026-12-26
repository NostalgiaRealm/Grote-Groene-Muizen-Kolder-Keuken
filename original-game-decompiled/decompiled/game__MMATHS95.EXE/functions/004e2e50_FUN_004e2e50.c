
/* ==== FUN_004e2e50 @ 004e2e50 ==== 
 * signature: undefined4 __stdcall FUN_004e2e50(int * param_1, char param_2, short param_3, int * param_4)
 * body: 004e2e50-004e32e1
 */

uint FUN_004e2e50(int *param_1,char param_2,short param_3,int *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint3 uVar6;
  undefined4 uVar5;
  uint local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar4 = (uint)param_3;
  if ((int)uVar4 < 0x61) {
    if (uVar4 == 0x60) {
      if (param_2 == '\0') {
        uVar4 = *param_1;
        param_4[1] = (int)*(short *)(uVar4 + 0x14);
      }
      else {
        uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
        if ((char)uVar5 == '\0') goto LAB_004e32ad;
        *(short *)(*param_1 + 0x14) = (short)local_1c;
        uVar4 = local_1c;
      }
    }
    else {
      uVar4 = uVar4 - 0x46;
      switch(uVar4) {
      case 0:
        if (param_2 == '\0') {
          uVar4 = (uint)*(byte *)(*param_1 + 8);
          param_4[1] = uVar4;
        }
        else {
          uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
          if ((char)uVar5 == '\0') {
LAB_004e32ad:
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          uVar4 = *param_1;
          *(undefined1 *)(uVar4 + 8) = (undefined1)local_1c;
        }
        break;
      case 1:
        if (param_2 == '\0') {
          uVar4 = *param_1;
          param_4[1] = (int)*(short *)(uVar4 + 0xc);
        }
        else {
          uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
          if ((char)uVar5 == '\0') goto LAB_004e32ad;
          *(short *)(*param_1 + 0xc) = (short)local_1c;
          uVar4 = local_1c;
        }
        break;
      default:
switchD_004e2e6e_caseD_48:
        return uVar4 & 0xffffff00;
      case 4:
        if (param_2 == '\0') {
          uVar4 = *param_1;
          param_4[1] = (int)*(short *)(uVar4 + 0x1a);
        }
        else {
          uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
          if ((char)uVar5 == '\0') goto LAB_004e32ad;
          *(short *)(*param_1 + 0x1a) = (short)local_1c;
          uVar4 = local_1c;
        }
        break;
      case 5:
        if (param_2 == '\0') {
          uVar4 = *param_1;
          param_4[1] = (int)*(short *)(uVar4 + 0x18);
        }
        else {
          uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
          if ((char)uVar5 == '\0') goto LAB_004e32ad;
          *(short *)(*param_1 + 0x18) = (short)local_1c;
          uVar4 = local_1c;
        }
        break;
      case 7:
        if (param_2 == '\0') {
          uVar4 = (uint)(*(byte *)(*param_1 + 9) & 0x3f);
          param_4[1] = uVar4;
        }
        else {
          uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
          if ((char)uVar5 == '\0') goto LAB_004e32ad;
          bVar2 = *(byte *)(*param_1 + 9);
          *(byte *)(*param_1 + 9) = ((byte)local_1c ^ bVar2) & 0x3f ^ bVar2;
          uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),bVar2);
        }
      }
    }
  }
  else {
    uVar6 = (uint3)(char)((ushort)param_3 >> 8);
    if ((int)uVar4 < 0x6e) {
      if (uVar4 == 0x6d) {
        if (param_2 == '\0') {
          bVar2 = *(byte *)(*param_1 + 0x12);
          param_4[1] = (uint)bVar2;
          uVar4 = (uint)bVar2;
        }
        else {
          uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
          if ((char)uVar5 == '\0') goto LAB_004e32ad;
          uVar4 = *param_1;
          *(undefined1 *)(uVar4 + 0x12) = (undefined1)local_1c;
        }
      }
      else {
        if (uVar4 != 0x61) {
          return (uint)uVar6 << 8;
        }
        if (param_2 == '\0') {
          uVar4 = *param_1;
          param_4[1] = (int)*(short *)(uVar4 + 0x16);
        }
        else {
          uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
          if ((char)uVar5 == '\0') goto LAB_004e32ad;
          *(short *)(*param_1 + 0x16) = (short)local_1c;
          uVar4 = local_1c;
        }
      }
    }
    else if ((int)uVar4 < 0x14d) {
      if (uVar4 == 0x14c) {
        if (param_2 == '\0') {
          param_4[1] = (uint)((*(byte *)(*param_1 + 9) & 0x40) != 0);
        }
        else {
          uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
          if ((char)uVar5 == '\0') goto LAB_004e32ad;
          if (local_1c == 0) {
            pbVar1 = (byte *)(*param_1 + 9);
            *pbVar1 = *pbVar1 & 0xbf;
          }
          else {
            pbVar1 = (byte *)(*param_1 + 9);
            *pbVar1 = *pbVar1 | 0x40;
          }
        }
      }
      else {
        if (uVar4 == 0x6e) {
          if (param_2 == '\0') {
            bVar2 = *(byte *)(*param_1 + 0x13);
            param_4[1] = (uint)bVar2;
            uVar4 = (uint)bVar2;
          }
          else {
            uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
            if ((char)uVar5 == '\0') goto LAB_004e32ad;
            uVar4 = *param_1;
            *(undefined1 *)(uVar4 + 0x13) = (undefined1)local_1c;
          }
          goto LAB_004e32cd;
        }
        if (uVar4 != 0x6f) {
          return (uint)uVar6 << 8;
        }
      }
      if (param_2 == '\0') {
        uVar4 = (uint)((*(byte *)(*param_1 + 9) & 0x80) != 0);
        param_4[1] = uVar4;
      }
      else {
        uVar5 = FUN_004156f0(param_4,(int *)&local_1c);
        if ((char)uVar5 == '\0') goto LAB_004e32ad;
        uVar4 = *param_1;
        if (local_1c == 0) {
          *(byte *)(uVar4 + 9) = *(byte *)(uVar4 + 9) & 0x7f;
        }
        else {
          *(byte *)(uVar4 + 9) = *(byte *)(uVar4 + 9) | 0x80;
        }
      }
    }
    else if (uVar4 == 0x186) {
      if (param_2 == '\0') {
        local_14 = (int)*(short *)(*param_1 + 0x16);
        local_18 = (uint)*(short *)(*param_1 + 0x14);
        uVar4 = FUN_004da260(&local_18,param_4);
      }
      else {
        uVar4 = FUN_004da230(param_4,(int *)&local_18);
        if ((char)uVar4 != '\0') {
          *(undefined2 *)(*param_1 + 0x16) = (undefined2)local_14;
          *(short *)(*param_1 + 0x14) = (short)local_18;
          uVar4 = local_18;
        }
      }
    }
    else {
      if (uVar4 != 0x187) goto switchD_004e2e6e_caseD_48;
      uVar4 = 0x187;
      if (param_2 == '\0') {
        iVar3 = *param_1;
        local_10 = *(undefined4 *)(iVar3 + 0x30);
        local_c = *(undefined4 *)(iVar3 + 0x34);
        local_8 = *(undefined4 *)(iVar3 + 0x38);
        local_4 = *(undefined4 *)(iVar3 + 0x3c);
        uVar4 = FUN_004d9b30(&local_10,param_4);
      }
    }
  }
LAB_004e32cd:
  if (param_2 != '\0') {
    uVar4 = *param_1;
    *(undefined1 *)(uVar4 + 0x40) = 1;
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}


