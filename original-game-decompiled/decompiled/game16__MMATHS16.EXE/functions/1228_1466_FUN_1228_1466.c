
/* ==== FUN_1228_1466 @ 1228:1466 ==== 
 * signature: undefined __stdcall16far FUN_1228_1466(void)
 * body: 1228:1466-1228:1520;1228:1522-1228:1540
 */

void __stdcall16far FUN_1228_1466(long *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  long lStack_c;
  undefined1 local_8 [2];
  long *local_6;
  
  if (param_2 != (undefined4 *)0x0) {
    if (*(int *)0x8784 < 2) {
      FUN_1500_64f4();
      return;
    }
    uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
    iVar2 = (int)*(undefined4 *)*(undefined4 *)0x8774 + *(int *)0x8784 * -8;
    puVar1 = (undefined4 *)
             FUN_10e0_004a(local_20,*(undefined4 *)(iVar2 + *(int *)0x877c + 8),
                           *(undefined4 *)(iVar2 + *(int *)0x877c + 0xc));
    local_18 = *puVar1;
    local_14 = puVar1[1];
    if (*(int *)0x8804 == 0) {
      local_6 = (long *)FUN_1060_0b22(local_8,unaff_SS,1,(int)local_14,
                                      *(undefined4 *)((int)*param_2 + 8));
      if (local_6 != (long *)0x0) {
        local_10 = *local_6;
        lStack_c = ((long *)local_6)[1];
        if ((1 << ((byte)local_10 & 0x1f) & 0x262U) == 0) {
          if (local_10 == 2) {
            local_10 = 4;
          }
        }
        else {
          FUN_1068_04e0(&local_10,unaff_SS);
        }
        *param_1 = local_10;
        ((long *)param_1)[1] = lStack_c;
      }
    }
  }
  return;
}


