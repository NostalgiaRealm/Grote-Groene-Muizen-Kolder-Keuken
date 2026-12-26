
/* ==== FUN_14f8_1652 @ 14f8:1652 ==== 
 * signature: undefined __stdcall16far FUN_14f8_1652(void)
 * body: 14f8:1652-14f8:16fc
 */

int __stdcall16far FUN_14f8_1652(char param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  long local_e;
  long local_a;
  long *local_6;
  
  do {
    FUN_11d0_12d0(&local_e,unaff_SS);
    if (local_e == 0) {
      return param_2;
    }
    if ((local_e != 8) || (local_a < 0x2b)) {
      uVar1 = 3;
      goto code_r0x14f816f1;
    }
    local_6 = (long *)FUN_1060_0b22(0,0x10000,(undefined2)local_a,param_3,param_4);
    uVar1 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_6 == (long *)0x0) {
      uVar1 = 1;
      goto code_r0x14f816f1;
    }
    if ((*local_6 != 2) && (param_1 == '\0')) {
      uVar1 = 6;
      goto code_r0x14f816f1;
    }
    *local_6 = 4;
    *(int *)((long *)local_6 + 1) = param_2;
    *(int *)((int)(long *)local_6 + 6) = param_2 >> 0xf;
    param_2 = param_2 + 1;
    FUN_11d0_12d0(&local_e,unaff_SS);
    if (local_e == 0) {
      return param_2;
    }
  } while ((local_e == 8) && (local_a == 1));
  uVar1 = 5;
code_r0x14f816f1:
  FUN_14f8_2bfa(uVar1);
  return param_2;
}


