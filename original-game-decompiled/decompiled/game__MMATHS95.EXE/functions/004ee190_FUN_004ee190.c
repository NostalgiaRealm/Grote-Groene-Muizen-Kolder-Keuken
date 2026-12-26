
/* ==== FUN_004ee190 @ 004ee190 ==== 
 * signature: undefined4 __stdcall FUN_004ee190(short param_1, byte * param_2)
 * body: 004ee190-004ee219
 */

undefined4 FUN_004ee190(short param_1,byte *param_2)

{
  byte *pbVar1;
  char cVar2;
  undefined2 extraout_var;
  uint uVar3;
  short local_11a;
  int aiStack_118 [70];
  
  FUN_004ee140(&param_1);
  pbVar1 = param_2;
  _local_11a = CONCAT22((undefined2)aiStack_118[0],param_1);
  cVar2 = FUN_0042adb0(aiStack_118,param_2,2,4,1);
  if (cVar2 == '\0') {
    return CONCAT22(extraout_var,0xffd5);
  }
  FUN_00427a30(aiStack_118,pbVar1);
  FUN_004374a0((short)_local_11a);
  FUN_004404b0((short)_local_11a);
  FUN_00440500();
  uVar3 = FUN_00459ca0((int)pbVar1,0xe0000,&local_11a);
  return uVar3 & 0xffff0000;
}


