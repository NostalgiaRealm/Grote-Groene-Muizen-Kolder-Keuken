
/* ==== FUN_004e0610 @ 004e0610 ==== 
 * signature: undefined __stdcall FUN_004e0610(char * param_1)
 * body: 004e0610-004e063c
 */

void FUN_004e0610(char *param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = (undefined *)FUN_00466420();
  uVar2 = FUN_004f5dc0((int)puVar1);
  if (uVar2 == 0) {
    FUN_004f5e20((int)puVar1,param_1,1);
  }
  FUN_004f6190(puVar1);
  return;
}


