
/* ==== FUN_004d0e70 @ 004d0e70 ==== 
 * signature: bool __stdcall FUN_004d0e70(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 * param_5)
 * body: 004d0e70-004d0ef0
 */

bool FUN_004d0e70(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  undefined *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char local_24 [6];
  short local_1e [15];
  
  iVar2 = FUN_004010c0(param_2);
  local_2c = *param_5;
  local_28 = param_5[1];
  bVar3 = false;
  iVar2 = FUN_004d0080(local_24,iVar2,&local_2c);
  if (iVar2 != 0) {
    FUN_00401700(&local_30);
    FUN_00401750(DAT_00512ac6);
    uVar1 = FUN_00404f70(param_4,local_1e);
    bVar3 = (char)uVar1 != '\0';
    if (bVar3) {
      FUN_004d0d80(local_24,param_4);
    }
    FUN_00401750(local_30);
  }
  return bVar3;
}


