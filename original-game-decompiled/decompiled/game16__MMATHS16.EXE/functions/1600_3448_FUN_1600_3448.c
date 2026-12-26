
/* ==== FUN_1600_3448 @ 1600:3448 ==== 
 * signature: undefined __stdcall16far FUN_1600_3448(void)
 * body: 1600:3448-1600:34ae;1600:34b0-1600:34d1
 */

undefined2 __stdcall16far FUN_1600_3448(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_10a [263];
  char local_3;
  
  iVar3 = FUN_1148_16ea(param_3);
  iVar3 = iVar3 + -1;
  local_3 = '\0';
LAB_1600_3460:
  iVar3 = iVar3 + 1;
  if (iVar3 <= *(int *)((int)DAT_1610_29f0 + 0x26)) goto code_r0x1600346b;
  goto LAB_1600_3497;
code_r0x1600346b:
  FUN_11e0_043e(local_10a,unaff_SS,iVar3);
  FUN_11e0_01fc(0,local_10a,unaff_SS);
  cVar2 = FUN_1178_1418(param_1,param_2,local_10a,unaff_SS);
  if (cVar2 != '\0') {
LAB_1600_3497:
    uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if (iVar3 <= *(int *)((int)DAT_1610_29f0 + 0x26)) {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28);
      return *(undefined2 *)(iVar3 * 4 + (int)uVar1 + -4);
    }
    if (local_3 != '\0') {
      return 0;
    }
    local_3 = '\x01';
    iVar3 = 0;
  }
  goto LAB_1600_3460;
}


