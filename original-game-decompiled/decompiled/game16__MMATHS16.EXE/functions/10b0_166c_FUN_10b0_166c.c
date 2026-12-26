
/* ==== FUN_10b0_166c @ 10b0:166c ==== 
 * signature: undefined __stdcall16far FUN_10b0_166c(void)
 * body: 10b0:166c-10b0:1732;10b0:1734-10b0:1741
 */

void __stdcall16far
FUN_10b0_166c(undefined4 *param_1,undefined4 *param_2,undefined2 param_3,int param_4,int param_5,
             undefined2 param_6)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  *param_1 = *param_2;
  puVar1[1] = param_2[1];
  if (param_4 == 7) {
    FUN_1068_016e(-(int)(*(char *)(param_5 + 0x19) / '\x02'),-(int)*(char *)(param_5 + 0x19),puVar1,
                  uVar2);
    if (*(char *)(param_5 + 0x1b) == '\x01') {
      *(int *)((int)puVar1 + 6) = *(int *)((int)puVar1 + 6) + 0x10;
    }
    FUN_1068_016e(-(int)*(char *)(param_5 + 0x18),-(int)*(char *)(param_5 + 0x18),param_1);
    *(int *)(puVar1 + 1) = *(int *)(puVar1 + 1) + (int)*(char *)(param_5 + 0x1a);
    *(int *)((int)puVar1 + 6) = *(int *)((int)puVar1 + 6) + (int)*(char *)(param_5 + 0x1a);
    return;
  }
  if (param_4 != 8) {
    if ((0 < param_4 + -8) && (!SBORROW2(param_4 + -8,1))) {
      if (1 < param_4 + -9) {
        return;
      }
      *(int *)((int)puVar1 + 2) = *(int *)((int)puVar1 + 2) + -0x10;
    }
    return;
  }
  FUN_1068_016e(0xfffefffe,puVar1,uVar2);
  return;
}


