
/* ==== FUN_1550_10ca @ 1550:10ca ==== 
 * signature: undefined __stdcall16far FUN_1550_10ca(void)
 * body: 1550:10ca-1550:113f
 */

int __stdcall16far FUN_1550_10ca(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_10e [263];
  char local_7;
  long local_6;
  
  local_7 = FUN_1558_02da(local_10e,unaff_SS,param_3);
  local_6 = FUN_1550_0662(param_3);
  iVar1 = FUN_1550_0464(param_1,param_2,param_3);
  if (iVar1 == 0) {
    if (local_7 != '\0') {
      FUN_1558_0262(local_10e,unaff_SS,param_3);
    }
    if (local_6 != 0) {
      FUN_1550_06fc(local_6,param_3);
    }
  }
  FUN_1058_0a5e(local_6);
  return iVar1;
}


