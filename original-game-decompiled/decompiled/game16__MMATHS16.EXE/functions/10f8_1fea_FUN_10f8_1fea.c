
/* ==== FUN_10f8_1fea @ 10f8:1fea ==== 
 * signature: undefined __stdcall16far FUN_10f8_1fea(void)
 * body: 10f8:1fea-10f8:206f
 */

/* WARNING: Removing unreachable block (ram,0x10f8201c) */

void __stdcall16far FUN_10f8_1fea(long param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 local_8;
  
  param_1 = param_1 / 6;
  iVar1 = (int)param_1;
  if (0 < param_1) {
    local_8 = (int)((ulong)param_1 >> 0x10) + -1 + (uint)(iVar1 != 0);
    do {
      do {
        FUN_1148_173e(param_2,param_3);
        FUN_1148_173e(param_2 + 2,param_3);
        FUN_1148_173e(param_2 + 4,param_3);
        param_2 = param_2 + 6;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      local_8 = local_8 + -1;
    } while (-1 < local_8);
  }
  return;
}


