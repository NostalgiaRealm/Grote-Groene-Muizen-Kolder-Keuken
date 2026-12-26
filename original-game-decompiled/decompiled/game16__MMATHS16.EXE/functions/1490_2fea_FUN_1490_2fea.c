
/* ==== FUN_1490_2fea @ 1490:2fea ==== 
 * signature: undefined __stdcall16far FUN_1490_2fea(void)
 * body: 1490:2fea-1490:3077
 */

void __stdcall16far FUN_1490_2fea(char param_1,undefined4 param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_a;
  undefined2 local_4;
  
  if (param_4 != 0) {
    iVar1 = FUN_10a0_0a08(param_2._2_2_,(uint)param_2 | param_2._2_2_ >> 0xf,param_4);
    if (iVar1 == 0) {
      lVar2 = FUN_1010_02c0(param_2);
      local_4 = (undefined2)((ulong)lVar2 >> 0x10);
      if (((lVar2 != 0) && (*(char *)((int)lVar2 + 0xe) != '\0')) &&
         ((*(char *)((uint)param_2 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 0x10) == '\0' ||
          (param_1 != '\0')))) {
        FUN_11e0_0672(param_2._2_2_,(uint)param_2 | param_2._2_2_ >> 0xf,param_4);
        local_a = param_2;
        FUN_1170_06f4(&local_a,unaff_SS,param_3);
      }
    }
  }
  return;
}


