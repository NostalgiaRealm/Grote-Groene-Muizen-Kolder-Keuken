
/* ==== FUN_1280_0d90 @ 1280:0d90 ==== 
 * signature: undefined __stdcall16far FUN_1280_0d90(void)
 * body: 1280:0d90-1280:0ddb
 */

void __stdcall16far FUN_1280_0d90(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  long local_6;
  
  if (*param_1 != 0) {
    local_6 = 0;
    iVar1 = FUN_11b8_2642(0,&local_6,unaff_SS,1,*param_1);
    if (iVar1 == 0) {
      FUN_1058_0a5e(*param_1);
      *param_1 = local_6;
    }
  }
  return;
}


