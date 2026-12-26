
/* ==== FUN_004ea700 @ 004ea700 ==== 
 * signature: undefined __stdcall FUN_004ea700(undefined4 * param_1, byte param_2, char param_3)
 * body: 004ea700-004ea731
 */

void FUN_004ea700(undefined4 *param_1,byte param_2,char param_3)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    FUN_004c8600((uint *)(iVar1 + 0x20),param_2,param_3);
    FUN_00498080(*param_1,'\x01');
  }
  return;
}


