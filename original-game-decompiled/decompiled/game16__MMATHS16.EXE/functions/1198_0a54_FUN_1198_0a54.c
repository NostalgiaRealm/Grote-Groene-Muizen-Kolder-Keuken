
/* ==== FUN_1198_0a54 @ 1198:0a54 ==== 
 * signature: undefined __stdcall16far FUN_1198_0a54(void)
 * body: 1198:0a54-1198:0ae4
 */

void __stdcall16far FUN_1198_0a54(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_4;
  
  if (*param_1 != 0) {
    iVar1 = *(int *)((int)*(undefined4 *)*param_1 + 8);
    if (0 < iVar1) {
      local_4 = iVar1 * 0x18;
      do {
        FUN_1180_1064(CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                               (int)*(undefined4 *)*param_1 + local_4 + -4));
        FUN_1180_0376(param_1,param_2);
        FUN_10c8_040a(iVar1 + -1,iVar1 + -1 >> 0xf,*param_1);
        FUN_1180_034c(param_1,param_2);
        iVar1 = iVar1 + -1;
        local_4 = local_4 + -0x18;
      } while (0x17 < local_4);
    }
    FUN_1058_0a5e(*param_1);
    *param_1 = 0;
  }
  return;
}


