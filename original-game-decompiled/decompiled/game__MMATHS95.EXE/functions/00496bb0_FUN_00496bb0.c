
/* ==== FUN_00496bb0 @ 00496bb0 ==== 
 * signature: undefined4 __stdcall FUN_00496bb0(int param_1, int param_2)
 * body: 00496bb0-00496bef
 */

undefined4 FUN_00496bb0(int param_1,int param_2)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  FUN_004129d0(param_1);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00412990(param_1,param_2);
    local_4 = *puVar2;
  }
  FUN_00412a00(param_1);
  return local_4;
}


