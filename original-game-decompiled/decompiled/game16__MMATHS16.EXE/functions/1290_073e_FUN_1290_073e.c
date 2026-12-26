
/* ==== FUN_1290_073e @ 1290:073e ==== 
 * signature: undefined __stdcall16far FUN_1290_073e(void)
 * body: 1290:073e-1290:07cd
 */

void __stdcall16far FUN_1290_073e(long param_1,undefined2 param_2)

{
  long lVar1;
  long lVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_10;
  int iStack_e;
  undefined1 local_8 [2];
  long *local_6;
  
  if (*(long *)0x8798 != 0) {
    local_6 = (long *)FUN_1060_0b22(local_8,unaff_SS,0,param_2,(int)*(undefined4 *)0x8798,
                                    (int)((ulong)*(undefined4 *)0x8798 >> 0x10));
    uVar3 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_6 != (long *)0x0) {
      lVar1 = *local_6;
      lVar2 = ((long *)local_6)[1];
      if (lVar2 == param_1) {
        *local_6 = 0;
        ((long *)local_6)[1] = 0;
        uVar3 = (undefined2)((ulong)lVar2 >> 0x10);
        if (lVar1 == -6) {
          FUN_1500_3896((int)lVar2,uVar3,param_2);
          return;
        }
        local_10 = (int)lVar1;
        if ((local_10 == 6) && (iStack_e = (int)((ulong)lVar1 >> 0x10), iStack_e == 0)) {
          FUN_10c8_0334((int)lVar2,uVar3);
        }
      }
    }
  }
  return;
}


