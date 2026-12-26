
/* ==== FUN_004e5a70 @ 004e5a70 ==== 
 * signature: undefined4 __stdcall FUN_004e5a70(int * param_1, short param_2)
 * body: 004e5a70-004e5caa
 */

uint FUN_004e5a70(int *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_120;
  uint local_11c;
  undefined4 *local_118;
  undefined2 local_114 [2];
  int local_110;
  int local_10c;
  byte local_108 [264];
  
  local_120 = *(uint *)(*param_1 + 8);
  local_110 = 4;
  local_10c = 0;
  switch(param_2) {
  case 0x136:
    uVar3 = FUN_004ea660(&local_120);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_004ddfe0(0x5d);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    FUN_004ec190(&local_120);
    break;
  default:
    uVar2 = FUN_004e58f0(local_120,param_2,&local_110);
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
    break;
  case 0x139:
    local_11c = local_120;
    if ((1 < DAT_0051087c) && (uVar3 = FUN_004e5890(2,(short *)&local_11c), (char)uVar3 == '\0')) {
LAB_004e5c4e:
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    FUN_004ec530((int *)0x0,&local_120,&local_11c,local_114);
    break;
  case 0x14a:
    local_11c = local_120;
    if ((1 < DAT_0051087c) && (uVar3 = FUN_004e5890(2,(short *)&local_11c), (char)uVar3 == '\0'))
    goto LAB_004e5c4e;
    FUN_004ec510((int *)0x0,&local_120,&local_11c);
    break;
  case 0x161:
    uVar3 = FUN_004e8f90(&local_120);
    sVar1 = (short)uVar3;
    goto LAB_004e5c8f;
  case 0x162:
    uVar2 = FUN_004e9060(&local_120);
    sVar1 = (short)uVar2;
    goto LAB_004e5c8f;
  case 0x163:
    local_11c = local_120 & 0xffff;
    if ((1 < DAT_0051087c) && (uVar3 = FUN_004e5890(2,(short *)&local_11c), (char)uVar3 == '\0'))
    goto LAB_004e5c4e;
    sVar1 = FUN_004e9180((short *)&local_120,&local_11c);
    local_10c = (int)sVar1;
    break;
  case 0x164:
    uVar3 = FUN_00435150(2,1,(int *)&local_118);
    if ((char)uVar3 == '\0') goto LAB_004e5c4e;
    FUN_00414420(local_118,local_108);
    sVar1 = FUN_004e93c0(&local_120,local_108);
    local_10c = (int)sVar1;
    break;
  case 0x165:
    local_11c = local_120 & 0xffff;
    if ((1 < DAT_0051087c) && (uVar3 = FUN_004e5890(2,(short *)&local_11c), (char)uVar3 == '\0'))
    goto LAB_004e5c4e;
    sVar1 = FUN_004e90f0((short *)&local_120,&local_11c);
    local_10c = (int)sVar1;
    break;
  case 0x166:
    local_110 = 4;
    sVar1 = FUN_004e93e0(&local_120);
    goto LAB_004e5c8f;
  case 0x1ad:
    sVar1 = FUN_004e90c0((short *)&local_120);
LAB_004e5c8f:
    local_10c = (int)sVar1;
  }
  uVar3 = FUN_004106f0(&local_110);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


