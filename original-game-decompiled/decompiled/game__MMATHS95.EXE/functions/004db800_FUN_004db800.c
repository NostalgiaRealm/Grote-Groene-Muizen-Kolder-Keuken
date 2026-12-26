
/* ==== FUN_004db800 @ 004db800 ==== 
 * signature: undefined4 __stdcall FUN_004db800(uint * param_1, undefined2 param_2, char param_3)
 * body: 004db800-004dba9d
 */

int FUN_004db800(uint *param_1,short param_2,char param_3)

{
  char cVar1;
  uint3 uVar4;
  uint3 extraout_var;
  uint uVar2;
  undefined4 uVar3;
  int local_8;
  int local_4;
  
  local_8 = 4;
  local_4 = 0;
  uVar4 = (uint3)((uint)(param_2 + -0x165) >> 8);
  switch(param_2) {
  case 0x165:
    if (DAT_0051087c != 1) {
      return (uint)uVar4 << 8;
    }
    FUN_004db6b0((int *)param_1,&local_8);
    break;
  default:
    return (uint)uVar4 << 8;
  case 0x170:
    FUN_004da9c0(param_1,param_3);
    break;
  case 0x172:
    FUN_004dac60(param_1);
    break;
  case 0x173:
    FUN_004dacf0(param_1);
    break;
  case 0x174:
    uVar3 = FUN_004dad40((int *)param_1,param_3);
    local_4 = (int)(char)uVar3;
    break;
  case 0x175:
    uVar3 = FUN_004dadf0((int *)param_1);
    local_4 = (int)(char)uVar3;
    break;
  case 0x176:
    FUN_004dae90((int *)param_1,&local_8);
    break;
  case 0x177:
    uVar2 = FUN_004db040((int *)param_1,param_3,&local_8);
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
    break;
  case 0x178:
    uVar2 = FUN_004db040((int *)param_1,param_3,&local_8);
    if ((char)uVar2 == '\0') {
      local_8 = 2;
    }
    break;
  case 0x179:
    FUN_004daef0((int *)param_1,&local_8);
    break;
  case 0x17a:
    FUN_004daf50((int *)param_1,(int)&local_8);
    break;
  case 0x17b:
    FUN_004dafc0((int *)param_1,&local_8);
    break;
  case 0x17c:
    FUN_004db0e0((int *)param_1,&local_8);
    break;
  case 0x17d:
    FUN_004db130((int *)param_1);
    break;
  case 0x17e:
    cVar1 = FUN_004daa90(param_1,param_3,'\0');
    if (cVar1 == '\0') {
      return (uint)extraout_var << 8;
    }
    break;
  case 0x17f:
    FUN_004daa90(param_1,param_3,'\x01');
    break;
  case 0x180:
    local_4 = *(int *)(*param_1 + 8);
    break;
  case 0x181:
    uVar2 = FUN_004db200((int *)param_1,param_3,&local_4);
    if ((char)uVar2 == '\0') {
      local_8 = 2;
      local_4 = 0;
    }
    else {
      local_4 = local_4 + 1;
    }
    break;
  case 0x182:
    FUN_004db200((int *)param_1,param_3,&local_4);
    local_4 = local_4 + 1;
    break;
  case 0x183:
    if (param_3 == '\0') {
      FUN_004db590((int *)param_1);
    }
    break;
  case 0x184:
    if (DAT_0051087c != 1) {
      return (uint)uVar4 << 8;
    }
    FUN_004db5b0((int *)param_1,-1,&local_8);
    break;
  case 0x185:
    if (DAT_0051087c != 1) {
      return (uint)uVar4 << 8;
    }
    FUN_004db5b0((int *)param_1,1,&local_8);
    break;
  case 0x1e4:
    FUN_004db650(&local_8);
  }
  FUN_00410bf0(&local_8);
  uVar3 = FUN_004106f0(&local_8);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


