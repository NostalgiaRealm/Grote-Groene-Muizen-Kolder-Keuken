
/* ==== FUN_1508_00da @ 1508:00da ==== 
 * signature: undefined __stdcall16far FUN_1508_00da(void)
 * body: 1508:00da-1508:0114;1508:0116-1508:01c7
 */

void __stdcall16far FUN_1508_00da(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 local_c [2];
  int local_8;
  undefined4 *local_6;
  
  if ((param_1 == (undefined4 *)0x0) &&
     (param_1 = (undefined4 *)FUN_1508_0000((int)param_2,(int)((ulong)param_2 >> 0x10)),
     param_1 == (undefined4 *)0x0)) {
    return;
  }
  if (*(int *)0x8784 == 3) {
    cVar2 = FUN_11c0_1010(local_c,unaff_SS,8,2);
    if (cVar2 != '\0') {
      local_6 = (undefined4 *)
                FUN_1060_0b22(&local_8,unaff_SS,1,local_c[0],(undefined4 *)param_1,
                              (int)((ulong)param_1 >> 0x10));
      if (local_6 == (undefined4 *)0x0) {
        uVar4 = 2;
      }
      else {
        FUN_1058_0a96((int)*local_6,(int)((ulong)*local_6 >> 0x10),(int)((undefined4 *)local_6)[1],
                      (int)((ulong)((undefined4 *)local_6)[1] >> 0x10));
        piVar1 = (int *)*(undefined4 *)0x8774;
        iVar3 = *(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1);
        local_14 = *(undefined4 *)(iVar3 + 0x10);
        uStack_10 = *(undefined4 *)(iVar3 + 0x14);
        FUN_1068_04e0(&local_14,unaff_SS);
        uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar3 = local_8 * 0xc + (int)*param_1;
        *(undefined4 *)(iVar3 + 0x18) = local_14;
        *(undefined4 *)(iVar3 + 0x1c) = uStack_10;
        uVar4 = 4;
      }
      FUN_1078_0258(0,0,uVar4);
    }
    return;
  }
  FUN_1500_64f4(0x17);
  return;
}


