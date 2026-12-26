
/* ==== FUN_10a8_16cc @ 10a8:16cc ==== 
 * signature: undefined __stdcall16far FUN_10a8_16cc(void)
 * body: 10a8:16cc-10a8:1787
 */

void __stdcall16far
FUN_10a8_16cc(undefined4 *param_1,undefined4 *param_2,undefined2 param_3,int param_4,int param_5,
             undefined2 param_6)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  *param_1 = *param_2;
  puVar1[1] = param_2[1];
  if (param_4 == 7) {
    *(int *)(puVar1 + 1) = *(int *)(puVar1 + 1) - (int)*(char *)(param_5 + 0x1a);
    *(int *)((int)puVar1 + 6) = *(int *)((int)puVar1 + 6) - (int)*(char *)(param_5 + 0x1a);
    FUN_1068_016e((int)*(char *)(param_5 + 0x18),(int)*(char *)(param_5 + 0x18),puVar1,uVar2);
    if (*(char *)(param_5 + 0x1b) == '\x01') {
      *(int *)((int)puVar1 + 6) = *(int *)((int)puVar1 + 6) + -0x10;
    }
    uVar3 = CONCAT22((int)*(char *)(param_5 + 0x19),(int)(*(char *)(param_5 + 0x19) / '\x02'));
  }
  else {
    if (param_4 != 8) {
      if ((0 < param_4 + -8) && (!SBORROW2(param_4 + -8,1))) {
        if (1 < param_4 + -9) {
          return;
        }
        *(int *)((int)puVar1 + 2) = *(int *)((int)puVar1 + 2) + 0x10;
      }
      return;
    }
    uVar3 = 0x20002;
  }
  FUN_1068_016e(uVar3,param_1);
  return;
}


