
/* ==== FUN_00411d20 @ 00411d20 ==== 
 * signature: undefined __stdcall FUN_00411d20(byte param_1, int * param_2, uint * param_3)
 * body: 00411d20-00411e80
 */

void FUN_00411d20(byte param_1,int *param_2,uint *param_3)

{
  char cVar1;
  short sVar2;
  byte *pbVar3;
  longlong lVar4;
  int local_218;
  uint *local_214;
  byte local_210 [264];
  byte local_108 [264];
  
  local_218 = *param_2;
  local_214 = (uint *)param_2[1];
  pbVar3 = (byte *)0x0;
  if (param_3 != (uint *)0x0) {
    FUN_00414420(param_3,local_108);
    pbVar3 = local_108;
  }
  switch(local_218) {
  case 1:
    FUN_00414420(local_214,local_210);
    cVar1 = FUN_004121d0(param_1 | 2,pbVar3,local_210);
    if (cVar1 != '\0') goto LAB_00411e5c;
    goto LAB_00411e55;
  default:
    FUN_004ddfb0(0x29);
    goto LAB_00411e5c;
  case 8:
    if (local_214 == (uint *)0x55) {
      sVar2 = 0;
    }
    else if (local_214 == (uint *)0x1aa) {
      sVar2 = 1;
    }
    else {
      if (local_214 != (uint *)0x1ab) {
        FUN_004ddfb0(0x29);
        return;
      }
      sVar2 = -1;
    }
    sVar2 = FUN_00421930(sVar2);
    cVar1 = FUN_004121d0(param_1 | 1,pbVar3,(byte *)(int)sVar2);
    break;
  case 9:
    lVar4 = __ftol();
    local_214 = (uint *)lVar4;
    local_218 = 4;
  case 4:
    cVar1 = FUN_004121d0(param_1 | 1,pbVar3,(byte *)local_214);
  }
  if (cVar1 == '\0') {
LAB_00411e55:
    FUN_004ddfe0(0x29);
  }
LAB_00411e5c:
  FUN_0040eb00(param_3);
  FUN_0040eb40(local_218,local_214);
  FUN_00412800();
  return;
}


