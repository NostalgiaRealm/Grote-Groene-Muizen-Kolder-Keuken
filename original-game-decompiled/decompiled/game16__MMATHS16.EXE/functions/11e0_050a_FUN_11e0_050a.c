
/* ==== FUN_11e0_050a @ 11e0:050a ==== 
 * signature: undefined __stdcall16far FUN_11e0_050a(void)
 * body: 11e0:050a-11e0:057a;11e0:057c-11e0:0583
 */

undefined2 __stdcall16far FUN_11e0_050a(undefined2 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_108 [262];
  
  FUN_11e0_01fc(0,param_1,param_2);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    if (*(int *)((int)DAT_1610_29f0 + 0x26) < iVar3) break;
    FUN_11e0_043e(local_108,unaff_SS,iVar3);
    FUN_11e0_01fc(0,local_108,unaff_SS);
    cVar2 = FUN_1178_1418(param_1,param_2,local_108,unaff_SS);
  } while (cVar2 == '\0');
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (iVar3 <= *(int *)((int)DAT_1610_29f0 + 0x26)) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28);
    return *(undefined2 *)(iVar3 * 4 + (int)uVar1 + -4);
  }
  return 0;
}


