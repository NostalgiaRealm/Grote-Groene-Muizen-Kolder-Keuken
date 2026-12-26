
/* ==== FUN_1558_0aec @ 1558:0aec ==== 
 * signature: undefined __stdcall16far FUN_1558_0aec(void)
 * body: 1558:0aec-1558:0b72;1558:0b74-1558:0bad
 */

void __stdcall16far
FUN_1558_0aec(long param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
             undefined4 *param_5,undefined2 param_6)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_DX;
  undefined4 local_6;
  
  cVar2 = FUN_10c0_0000(*param_5);
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_10d8_0d80(param_5,param_6);
    local_6 = (undefined4 *)CONCAT22(in_DX,puVar3);
    if (in_DX != 0 || puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)*local_6 + 0x3c);
      if (iVar1 < param_1) {
        param_1 = (long)iVar1;
      }
      FUN_10a8_1966(local_6,param_1,param_2);
      if (param_4._2_2_ < 1) {
        FUN_1150_14b0(local_6);
      }
      else {
        FUN_10a0_1f8e();
        FUN_10a8_112c(local_6,0,param_3,param_4);
        FUN_10a0_1f8e();
      }
      FUN_10d8_04aa(0x10001,*param_5);
      FUN_1220_0868();
      FUN_11e0_03f6(*param_5);
    }
  }
  return;
}


