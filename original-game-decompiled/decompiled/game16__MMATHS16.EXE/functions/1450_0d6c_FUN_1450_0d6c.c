
/* ==== FUN_1450_0d6c @ 1450:0d6c ==== 
 * signature: undefined __stdcall16far FUN_1450_0d6c(void)
 * body: 1450:0d6c-1450:0df0
 */

undefined1 __stdcall16far FUN_1450_0d6c(undefined4 *param_1,int param_2,undefined2 *param_3)

{
  char cVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_6;
  undefined1 local_3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  puVar2 = (undefined2 *)param_3;
  local_6 = param_2;
  local_3 = 0;
  local_10 = *param_3;
  local_e = puVar2[2];
  local_c = puVar2[4];
  local_a = puVar2[6];
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    cVar1 = FUN_1010_0518(&local_10,unaff_SS);
    if (cVar1 == '\0') {
      if (((*(byte *)((int)*param_1 + 1) & 0x40) == 0) &&
         ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                    (int)param_1[4] + *(int *)(param_1 + 6) * 0xc + 1) & 0x80) == 0)) {
        FUN_1038_0d82(&local_10,unaff_SS);
      }
      local_3 = 1;
    }
  }
  return local_3;
}


