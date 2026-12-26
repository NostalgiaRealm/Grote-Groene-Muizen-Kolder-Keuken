
/* ==== FUN_10c8_0c0c @ 10c8:0c0c ==== 
 * signature: undefined __stdcall16far FUN_10c8_0c0c(void)
 * body: 10c8:0c0c-10c8:0c96;10c8:0c98-10c8:0cec
 */

void __stdcall16far FUN_10c8_0c0c(int param_1,int param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  long lVar4;
  int local_12;
  int local_10;
  long local_6;
  
  local_6 = 0;
  if ((-1 < param_2) && ((0 < param_2 || (param_1 != 0)))) {
    local_10 = param_1;
    local_12 = param_2 + -1 + (uint)(param_1 != 0);
    do {
      puVar3 = (uint *)FUN_1078_0f16(local_6,param_3,param_4);
      uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
      puVar1 = (uint *)puVar3;
      puVar1[6] = puVar1[6] & 0x7f1f;
      if (local_6 < 3) {
        if (*puVar3 == 0x4658 && puVar1[1] + 0xadb7 == (uint)(*puVar3 < 0x4658)) {
          *(long *)(param_3 + 0x38) = *(long *)(puVar1 + 2) + 8;
        }
LAB_10c8_0ca2:
        (puVar1 + 8)[0] = 0;
        (puVar1 + 8)[1] = 0;
      }
      else if ((puVar1[6] & 4) == 0) goto LAB_10c8_0ca2;
      local_6 = local_6 + 1;
      local_10 = local_10 + -1;
    } while ((local_10 != 0) || (local_12 = local_12 + -1, -1 < local_12));
  }
  while (lVar4 = FUN_10c8_0cee(param_3,param_4), lVar4 != -1) {
    FUN_1238_0172(lVar4,param_3,param_4);
  }
  *(undefined2 *)(param_3 + 0x66) = 0;
  return;
}


