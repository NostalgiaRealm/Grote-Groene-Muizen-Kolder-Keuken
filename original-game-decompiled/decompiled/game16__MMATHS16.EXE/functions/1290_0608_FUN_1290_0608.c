
/* ==== FUN_1290_0608 @ 1290:0608 ==== 
 * signature: undefined __stdcall16far FUN_1290_0608(void)
 * body: 1290:0608-1290:0678;1290:067a-1290:06a5
 */

void __stdcall16far FUN_1290_0608(long *param_1,undefined2 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_8 [2];
  long *local_6;
  
  local_6 = (long *)FUN_1060_0b22(local_8,unaff_SS,1,param_2,(int)*(undefined4 *)0x8798,
                                  (int)((ulong)*(undefined4 *)0x8798 >> 0x10));
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_6 == (long *)0x0) {
    FUN_1500_64f4(2);
    return;
  }
  lVar2 = *local_6;
  lVar3 = ((long *)local_6)[1];
  *local_6 = *param_1;
  ((long *)local_6)[1] = ((long *)param_1)[1];
  uVar4 = (undefined2)lVar3;
  uVar5 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar2 == -6) {
    FUN_1500_3896(uVar4,uVar5,param_2);
  }
  else if (lVar2 == 6) {
    FUN_10c8_0334(uVar4,uVar5);
  }
  if (*param_1 == 6) {
    plVar1 = (long *)((int)*(undefined4 *)((long *)param_1)[1] + 4);
    *plVar1 = *plVar1 + 1;
  }
  return;
}


