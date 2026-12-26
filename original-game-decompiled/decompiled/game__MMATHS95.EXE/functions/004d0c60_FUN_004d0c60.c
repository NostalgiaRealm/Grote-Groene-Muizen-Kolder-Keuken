
/* ==== FUN_004d0c60 @ 004d0c60 ==== 
 * signature: undefined __stdcall FUN_004d0c60(char * param_1, short param_2, undefined4 param_3)
 * body: 004d0c60-004d0d79
 */

void FUN_004d0c60(char *param_1,short param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 == 0x14) {
    FUN_004d0210((short *)(param_1 + 6),&local_c);
  }
  else if (param_2 == 0x15) {
    FUN_004d02e0((int)(param_1 + 6),&local_c);
  }
  local_8 = *(undefined4 *)(*local_c + 2);
  local_4 = *(undefined4 *)(*local_c + 6);
  bVar1 = false;
  FUN_004109b0((short *)&local_8,-2,-2);
  uVar4 = FUN_004768c0();
  cVar2 = (char)uVar4;
  while (cVar2 != '\0') {
    FUN_00404cd0((undefined2 *)&param_3);
    uVar3 = FUN_00404f70(param_3,(short *)&local_8);
    if ((char)uVar3 == '\0') {
      if (bVar1) {
        bVar1 = false;
        FUN_0048c300((int *)local_c);
        FUN_0048c2c0((int *)local_c);
      }
    }
    else {
      if (!bVar1) {
        bVar1 = true;
        FUN_0048c2e0((int *)local_c);
      }
      if (param_2 == 0x14) {
        FUN_004d09b0(param_1);
      }
      else if (param_2 == 0x15) {
        FUN_004d0a00(param_1);
      }
    }
    uVar4 = FUN_004768c0();
    cVar2 = (char)uVar4;
  }
  if (bVar1) {
    FUN_0048c300((int *)local_c);
    FUN_0048c2c0((int *)local_c);
  }
  FUN_0048c0e0(local_c);
  return;
}


