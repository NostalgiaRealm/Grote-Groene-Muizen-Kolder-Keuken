
/* ==== FUN_004b9010 @ 004b9010 ==== 
 * signature: undefined4 __stdcall FUN_004b9010(int param_1, undefined4 * param_2)
 * body: 004b9010-004b9093
 */

undefined4 FUN_004b9010(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  uVar3 = 0;
  if (param_1 == 0) {
    uVar3 = 0x80040001;
  }
  else {
    piVar1 = (int *)FUN_00476cc0(param_1);
    uVar2 = FUN_0042b530(piVar1,&local_4);
    FUN_004020c0(*piVar1);
    FUN_0042b570(piVar1,&local_8,&local_c);
    param_2[2] = uVar2;
    param_2[3] = local_4;
    param_2[1] = local_8;
    *param_2 = 2;
    param_2[6] = param_1;
    param_2[4] = (uint)(local_c != 0);
    param_2[7] = param_1;
    param_2[5] = 8;
  }
  return uVar3;
}


