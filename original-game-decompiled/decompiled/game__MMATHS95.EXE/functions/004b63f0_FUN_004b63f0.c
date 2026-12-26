
/* ==== FUN_004b63f0 @ 004b63f0 ==== 
 * signature: undefined4 __stdcall FUN_004b63f0(int * param_1, undefined4 * param_2)
 * body: 004b63f0-004b6487
 */

undefined4 FUN_004b63f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)0x0;
  uVar4 = 0;
  iVar2 = 0;
  if (param_1[2] == 0) {
    FUN_004b63a0(param_1);
  }
  if (param_1[1] == 0x243) {
    if ((*param_1 == 0x234) || (*param_1 == 0x240)) {
      if ((int *)param_1[2] != (int *)0x0) {
        iVar2 = FUN_004ed0b0((int *)param_1[2]);
      }
      puVar3 = (undefined4 *)FUN_00410fa0(0x1706,0);
      if (puVar3 == (undefined4 *)0x0) {
        uVar4 = 0x80040002;
      }
      else {
        puVar1 = (undefined4 *)FUN_004b4310(puVar3);
        FUN_0042a790(puVar1,'\x01');
        puVar1[2] = iVar2;
        FUN_004b4330();
      }
    }
    else {
      uVar4 = 0x80040bbb;
    }
  }
  else {
    uVar4 = 0x80040bbc;
  }
  param_2[1] = 0;
  *param_2 = puVar3;
  return uVar4;
}


