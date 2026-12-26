
/* ==== FUN_13a0_187a @ 13a0:187a ==== 
 * signature: undefined __stdcall16far FUN_13a0_187a(void)
 * body: 13a0:187a-13a0:18c1
 */

void __stdcall16far FUN_13a0_187a(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 uVar2;
  
  if ((*(byte *)((int)*param_1 + 0x14) & 0x40) == 0) {
    cVar1 = FUN_1020_0f0a(*(undefined2 *)(param_1 + 6),
                          CONCAT22((int)((ulong)param_1[4] >> 0x10),(int)param_1[4] + 0x143c));
    if (cVar1 == '\0') {
      uVar2 = 0;
      goto LAB_13a0_18af;
    }
  }
  uVar2 = 1;
LAB_13a0_18af:
  *(undefined2 *)((int)param_1 + 0x1a) = uVar2;
  *(undefined2 *)(param_1 + 7) = 0;
  return;
}


