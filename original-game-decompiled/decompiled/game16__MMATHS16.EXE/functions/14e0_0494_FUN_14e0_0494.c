
/* ==== FUN_14e0_0494 @ 14e0:0494 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0494(void)
 * body: 14e0:0494-14e0:059d
 */

void __stdcall16far FUN_14e0_0494(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_14;
  int local_12;
  undefined1 local_c [2];
  long local_a;
  undefined4 *local_6;
  
  local_a = FUN_1010_0122(param_3);
  if (local_a != 0) {
    cVar3 = FUN_1058_0bba();
    if (cVar3 != '\0') {
      cVar3 = FUN_1040_0e20(local_c,unaff_SS,param_3);
      if (cVar3 != '\0') {
        local_6 = (undefined4 *)*(undefined4 *)((int)local_a + 0x10);
        if ((local_6 != (undefined4 *)0x0) && (*(long *)((int)*local_6 + 0x3e) != 0)) {
          FUN_10a8_16cc(&local_14,unaff_SS,param_1,param_2,local_a);
          piVar2 = (int *)*local_6;
          FUN_1018_00f6(local_14 - *piVar2,local_12 - ((int *)piVar2)[1],*local_6);
          puVar1 = *(undefined4 **)local_6;
          uVar6 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
          puVar1[2] = *puVar1;
          puVar1[3] = puVar1[1];
          uVar6 = (undefined2)((ulong)local_a >> 0x10);
          iVar4 = (int)local_a;
          if (*(char *)(iVar4 + 0x1b) != '\0') {
            *(int *)*local_6 = *(int *)*local_6 - *(int *)(iVar4 + 0x24);
            uVar7 = (undefined2)((ulong)*local_6 >> 0x10);
            iVar5 = (int)*local_6;
            *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 8) + *(int *)(iVar4 + 0x2e);
          }
          *(undefined4 *)((int)*local_6 + 0x52) = *(undefined4 *)0x9152;
        }
        FUN_1040_0c48();
      }
    }
  }
  return;
}


