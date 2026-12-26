
/* ==== FUN_12f8_07de @ 12f8:07de ==== 
 * signature: undefined __stdcall16far FUN_12f8_07de(void)
 * body: 12f8:07de-12f8:0892;12f8:0894-12f8:08b0;12f8:08b2-12f8:090e
 */

void __stdcall16far FUN_12f8_07de(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_a;
  int local_4;
  
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  local_a = *(undefined4 *)(iVar4 + 4);
  local_20 = *(undefined4 *)(iVar4 + 8);
  uStack_1c = *(undefined4 *)(iVar4 + 0xc);
  local_c = (uint)(*(char *)((int)*param_1 + 0x10) != '\0');
  if (((param_1 != (undefined4 *)0x0) && (local_c != 0)) && (*(char *)((int)local_a + 0x6e) != '\0')
     ) {
    FUN_12f8_0c44(param_1);
  }
  FUN_12f8_16c6(param_1);
  local_14 = (undefined4 *)0x0;
  uVar5 = (undefined2)((ulong)local_a >> 0x10);
  iVar4 = (int)local_a;
  local_10 = (undefined4 *)*(undefined4 *)(iVar4 + 0x8c);
  if (local_10 != (undefined4 *)0x0) {
    do {
      puVar2 = (undefined2 *)*local_10;
      puVar1 = (undefined4 *)*puVar2;
      local_4 = ((undefined2 *)puVar2)[1];
      if (local_10 == param_1) {
        if (local_14 == (undefined4 *)0x0) {
          *(undefined2 *)(iVar4 + 0x8c) = puVar1;
          *(int *)(iVar4 + 0x8e) = local_4;
        }
        else {
          piVar3 = (int *)*local_14;
          *piVar3 = (int)puVar1;
          ((int *)piVar3)[1] = local_4;
        }
        break;
      }
      local_14 = local_10;
      local_10 = (undefined4 *)CONCAT22(local_4,puVar1);
    } while (local_4 != 0 || puVar1 != (undefined4 *)0x0);
  }
  if (((local_10 != (undefined4 *)0x0) && (local_c != 0)) && (*(char *)(iVar4 + 0x6e) != '\0')) {
    FUN_1010_0546(&local_18,unaff_SS);
    FUN_1010_0592(iVar4,(int)((ulong)local_a >> 0x10));
    FUN_1380_0686(&local_20,unaff_SS);
    FUN_1010_0592(local_18);
  }
  FUN_1130_0c7c(param_1);
  return;
}


