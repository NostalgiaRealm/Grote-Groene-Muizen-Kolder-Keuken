
/* ==== FUN_1600_2ae8 @ 1600:2ae8 ==== 
 * signature: undefined __stdcall16far FUN_1600_2ae8(void)
 * body: 1600:2ae8-1600:2bb1
 */

void __stdcall16far FUN_1600_2ae8(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined2 local_c;
  long local_a;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (((*(uint *)(iVar1 + 2) & 0x1000) == 0) && (*(long *)(iVar1 + 8) != 0)) {
    if (((*(uint *)(iVar1 + 2) & 0x2000) != 0) || ((*(uint *)(iVar1 + 2) & 0x8000) != 0)) {
      return;
    }
    if ((*(char *)((int)*param_2 + 0x4e) != '\0') && (*(long *)((int)*param_2 + 0x44) != 0)) {
      local_6 = *(undefined4 *)(iVar1 + 8);
      local_a = FUN_10c8_05c2(&local_12,unaff_SS,*(undefined4 *)((int)*param_2 + 0x44));
      local_c = (undefined2)((ulong)local_a >> 0x10);
      if ((local_a != 0) &&
         ((*(char *)((int)*param_2 + 0x4e) != '\0' &&
          (FUN_1120_0d42(*(undefined4 *)((int)local_a + 0x14),local_12,local_6),
          *(char *)((int)*param_2 + 0x4e) == '\x02')))) {
        *(undefined1 *)((int)*param_2 + 0x4e) = 1;
      }
    }
  }
  return;
}


