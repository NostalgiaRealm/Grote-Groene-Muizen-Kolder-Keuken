
/* ==== FUN_1218_06dc @ 1218:06dc ==== 
 * signature: undefined __stdcall16far FUN_1218_06dc(void)
 * body: 1218:06dc-1218:074a
 */

void __stdcall16far FUN_1218_06dc(undefined4 param_1,int param_2,long param_3)

{
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_3 != 0) {
    if ((long)*(int *)0x87be != param_3 + -1) {
      FUN_1058_0bd6();
    }
    local_a = 1;
    local_6 = param_1;
    param_3._0_2_ = (int)(param_3 + -1);
    FUN_11e0_0bba(&local_a,unaff_SS,param_2 + -1,
                  *(undefined4 *)
                   ((int)param_3 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0x87a4 + 0x26));
    FUN_1058_0a96(local_a,local_6);
  }
  return;
}


