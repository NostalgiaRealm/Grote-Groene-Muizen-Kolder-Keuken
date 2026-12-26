
/* ==== FUN_004b8840 @ 004b8840 ==== 
 * signature: undefined4 __stdcall FUN_004b8840(undefined1 * param_1, undefined1 * param_2)
 * body: 004b8840-004b88c6
 */

undefined4 FUN_004b8840(undefined1 *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined *local_c;
  ushort local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_00401700(&local_c);
  FUN_00401750(DAT_00512ac6);
  cVar1 = FUN_004191e0();
  if (cVar1 != '\0') {
    FUN_004191f0();
  }
  local_8 = CONCAT11(*param_1,*param_1);
  local_6 = CONCAT11(param_1[1],param_1[1]);
  local_4 = CONCAT11(param_1[2],param_1[2]);
  iVar2 = FUN_00409f00(&local_8);
  *param_2 = (char)iVar2;
  FUN_00401750(local_c);
  return 0;
}


