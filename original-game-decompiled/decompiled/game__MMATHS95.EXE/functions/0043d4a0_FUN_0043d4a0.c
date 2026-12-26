
/* ==== FUN_0043d4a0 @ 0043d4a0 ==== 
 * signature: short __stdcall FUN_0043d4a0(short param_1, short param_2, short param_3, short param_4, short param_5, short param_6)
 * body: 0043d4a0-0043d636
 */

short FUN_0043d4a0(short param_1,short param_2,short param_3,short param_4,short param_5,
                  short param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  short local_8;
  short local_4;
  
  sVar3 = param_3 - param_1;
  sVar5 = param_4 - param_2;
  if (sVar3 < 1) {
    local_4 = 6;
    if (sVar3 < 0) {
      local_4 = 3;
    }
  }
  else {
    local_4 = 0;
  }
  if (sVar5 < 1) {
    local_8 = 2;
    if (sVar5 < 0) {
      local_8 = 1;
    }
  }
  else {
    local_8 = 0;
  }
  if ((short)(param_5 - param_3) < 1) {
    sVar2 = 6;
    if ((short)(param_5 - param_3) < 0) {
      sVar2 = 3;
    }
  }
  else {
    sVar2 = 0;
  }
  if ((short)(param_6 - param_4) < 1) {
    sVar1 = 2;
    if ((short)(param_6 - param_4) < 0) {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 0;
  }
  if (sVar3 < 1) {
LAB_0043d561:
    if (0 < sVar5) {
      uVar4 = 1;
      goto LAB_0043d57e;
    }
    if ((sVar3 < 0) && (uVar4 = 2, sVar5 < 1)) goto LAB_0043d57e;
  }
  else {
    if (-1 < sVar5) {
      uVar4 = 0;
      goto LAB_0043d57e;
    }
    if (sVar3 < 1) goto LAB_0043d561;
  }
  uVar4 = 3;
LAB_0043d57e:
  switch(*(undefined2 *)
          (&DAT_00518fb0 + ((int)(short)(sVar1 + sVar2) + (short)(local_4 + local_8) * 8) * 2)) {
  case 1:
    sVar3 = FUN_0043d430(param_3,param_4,uVar4,uVar4);
    return sVar3;
  case 2:
    sVar3 = FUN_0043d430(param_3,param_4,uVar4 + 3,uVar4 + 3);
    return sVar3;
  case 3:
    sVar3 = FUN_0043d430(param_3,param_4,uVar4,uVar4 + 1);
    return sVar3;
  case 4:
    sVar3 = FUN_0043d430(param_3,param_4,uVar4,uVar4 + 2);
    return sVar3;
  case 5:
    sVar3 = FUN_0043d430(param_3,param_4,uVar4,uVar4 + 3);
    return sVar3;
  case 6:
    return 0;
  default:
    return local_4;
  }
}


