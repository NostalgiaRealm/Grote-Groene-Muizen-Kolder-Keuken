
/* ==== FUN_004e7550 @ 004e7550 ==== 
 * signature: undefined __stdcall FUN_004e7550(int * param_1, undefined4 * param_2, short param_3, short param_4, char param_5, int * param_6)
 * body: 004e7550-004e7811
 */

void FUN_004e7550(int *param_1,undefined4 *param_2,short param_3,short param_4,char param_5,
                 int *param_6)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  sVar1 = FUN_00417b70(param_1);
  local_c = CONCAT22(local_c._2_2_,sVar1);
  if ((param_3 < 0xb) || (0xc < param_3)) {
    if (param_4 == 10) {
      FUN_004176e0(param_2,FUN_0043abc0,(short *)&local_c);
      uVar2 = FUN_004ea390(local_c);
      param_6[1] = uVar2;
      return;
    }
    uVar3 = FUN_004e8360(param_2,FUN_0043abc0,(short *)&local_c,0x23);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar2 = FUN_0041ad40(&local_c);
    if ((char)uVar2 == '\0') {
      FUN_004ddfb0(0x25);
      return;
    }
  }
  else {
    uVar3 = FUN_004e8360(param_2,FUN_00417c80,(short *)&local_c,0x23);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = FUN_004ea640(&local_c);
    if ((char)uVar3 == '\0') {
      FUN_004ddfb0(0x25);
      return;
    }
  }
  switch(param_4) {
  case 1:
    FUN_004e7450(&local_c,param_5,param_6);
    return;
  case 2:
    FUN_004e74e0(&local_c,param_5,param_6);
    return;
  case 3:
    uVar3 = FUN_004e7280((short *)&local_c,param_3,(int *)&local_8,(int *)&local_4);
    if ((char)uVar3 != '\0') {
      FUN_004e7060(&local_c,param_5,param_6,local_8,local_4);
      return;
    }
    break;
  case 4:
    uVar3 = FUN_004e7280((short *)&local_c,param_3,(int *)&local_8,(int *)&local_4);
    if ((char)uVar3 != '\0') {
      FUN_004e70e0(&local_c,param_5,param_6,local_8,local_4);
      return;
    }
    break;
  case 5:
    uVar3 = FUN_004e7280((short *)&local_c,param_3,(int *)&local_8,(int *)&local_4);
    if ((char)uVar3 != '\0') {
      FUN_004e71d0(&local_c,param_5,param_6,local_8);
      return;
    }
    break;
  case 6:
    FUN_004e7380(&local_c,param_5,param_6);
    return;
  case 7:
    uVar3 = FUN_004e7280((short *)&local_c,param_3,(int *)&local_8,(int *)&local_4);
    if ((char)uVar3 != '\0') {
      FUN_004e7170(&local_c,param_5,param_6,local_8,local_4);
      return;
    }
    break;
  case 9:
    FUN_004e73f0((short *)&local_c,param_5,param_6);
    return;
  case 0x11:
    uVar3 = FUN_004e7280((short *)&local_c,param_3,(int *)&local_8,(int *)&local_4);
    if ((char)uVar3 != '\0') {
      FUN_004e7220(&local_c,param_5,param_6,local_8,local_4);
    }
  }
  return;
}


