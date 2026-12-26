
/* ==== FUN_0044c2a0 @ 0044c2a0 ==== 
 * signature: undefined4 __stdcall FUN_0044c2a0(uint * param_1, undefined2 param_2, char param_3)
 * body: 0044c2a0-0044c494
 */

int FUN_0044c2a0(uint *param_1,short param_2,char param_3)

{
  uint3 uVar2;
  undefined4 uVar1;
  int local_8;
  int local_4;
  
  local_8 = 4;
  local_4 = 0;
  uVar2 = (uint3)((uint)(param_2 + -0x165) >> 8);
  switch(param_2) {
  case 0x165:
    if (DAT_0051087c != 1) {
      return (uint)uVar2 << 8;
    }
    FUN_004d85c0((int *)param_1,&local_8);
    break;
  default:
    return (uint)uVar2 << 8;
  case 0x16e:
  case 0x16f:
    FUN_004d7bc0(param_1,param_3,'\0');
    break;
  case 0x171:
    FUN_004d7de0(param_1,param_3);
    break;
  case 0x172:
  case 0x174:
    FUN_004d7e60(param_1);
    break;
  case 0x173:
    FUN_004d7ee0(param_1);
    break;
  case 0x175:
    uVar1 = FUN_004d7f30((int *)param_1,param_3);
    local_4 = (int)(char)uVar1;
    break;
  case 0x176:
  case 0x178:
    FUN_0044c140((int *)param_1,&local_8);
    break;
  case 0x17a:
  case 0x17b:
    FUN_004d7fe0((int *)param_1,param_3,(int)&local_8);
    break;
  case 0x17c:
    FUN_004d8080((int *)param_1,&local_8);
    break;
  case 0x17d:
  case 0x17f:
    FUN_004d80d0(param_1,param_3);
    break;
  case 0x180:
    local_4 = *(int *)(*param_1 + 8);
    break;
  case 0x181:
    uVar1 = FUN_004d8100((int *)param_1,param_3,&local_4);
    if ((char)uVar1 == '\0') {
      local_4 = 0;
    }
    break;
  case 0x182:
    FUN_004d8100((int *)param_1,param_3,&local_4);
    break;
  case 0x183:
    if (param_3 == '\0') {
      FUN_004d8460((int *)param_1);
    }
    break;
  case 0x184:
    if (DAT_0051087c != 1) {
      return (uint)uVar2 << 8;
    }
    FUN_004d8480((int *)param_1,param_3,-1,&local_8);
    break;
  case 0x185:
    if (DAT_0051087c != 1) {
      return (uint)uVar2 << 8;
    }
    FUN_004d8480((int *)param_1,param_3,1,&local_8);
    break;
  case 0x1e4:
    FUN_004d8560(&local_8);
  }
  FUN_00410bf0(&local_8);
  uVar1 = FUN_004106f0(&local_8);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


