
/* ==== FUN_00465ef0 @ 00465ef0 ==== 
 * signature: undefined4 __stdcall FUN_00465ef0(int * param_1, undefined4 * param_2)
 * body: 00465ef0-00465f9d
 */

undefined4 FUN_00465ef0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  uVar3 = 0;
  DAT_0050faa4 = 0;
  if (*param_1 != 0) {
    FUN_00465e40(param_1);
  }
  piVar1 = FUN_00423250(0x3e,0x2a,1);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    iVar4 = 1;
    FUN_00465af0(&local_4);
    if (0 < local_4) {
      do {
        iVar2 = FUN_00465b00(iVar4,&local_8);
        if (iVar2 == 0) {
          FUN_00465fc0((uint *)*param_1,(int *)0x0,local_8,0,(int *)0x0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 <= local_4);
    }
    uVar3 = 0xffffffff;
    iVar4 = FUN_00466420();
    piVar1 = (int *)FUN_004f6360(iVar4);
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,FUN_004b9990,*param_1);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  *param_2 = DAT_0050faa4;
  return uVar3;
}


