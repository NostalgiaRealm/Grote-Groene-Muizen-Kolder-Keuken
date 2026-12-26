
/* ==== FUN_004e0390 @ 004e0390 ==== 
 * signature: undefined __stdcall FUN_004e0390(char * param_1, short param_2)
 * body: 004e0390-004e03ee
 */

void FUN_004e0390(char *param_1,short param_2)

{
  undefined *puVar1;
  uint uVar2;
  int *piVar3;
  
  puVar1 = (undefined *)FUN_00466420();
  if (puVar1 != (undefined *)0x0) {
    uVar2 = FUN_004f5dc0((int)puVar1);
    if (uVar2 == 0) {
      FUN_004f5f00((int)puVar1,param_1,1);
    }
    FUN_004f6190(puVar1);
    piVar3 = (int *)FUN_004f6360((int)puVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))(piVar3,param_1,1,FUN_004e0320,(int)param_2);
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  return;
}


