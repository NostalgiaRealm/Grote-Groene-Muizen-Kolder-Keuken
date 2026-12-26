
/* ==== FUN_1088_0c6c @ 1088:0c6c ==== 
 * signature: undefined __stdcall16far FUN_1088_0c6c(void)
 * body: 1088:0c6c-1088:0cce
 */

int __stdcall16far
FUN_1088_0c6c(undefined2 param_1,long param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_4;
  
  iVar1 = -0x6c;
  puVar2 = (undefined4 *)0x0;
  if (((int)param_4 != 0) || (param_4._2_2_ != 0)) {
    puVar2 = (undefined4 *)FUN_1068_0840();
    iVar1 = DAT_1610_143e;
    if ((DAT_1610_143e == 0) && (param_2 != 0)) {
      FUN_1120_0d42(param_2,*puVar2,param_4);
    }
  }
  local_4 = (undefined2)((ulong)puVar2 >> 0x10);
  *param_3 = (undefined4 *)puVar2;
  ((undefined2 *)param_3)[1] = local_4;
  return iVar1;
}


