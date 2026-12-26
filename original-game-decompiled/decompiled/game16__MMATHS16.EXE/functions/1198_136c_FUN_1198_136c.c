
/* ==== FUN_1198_136c @ 1198:136c ==== 
 * signature: undefined __stdcall16far FUN_1198_136c(void)
 * body: 1198:136c-1198:13da
 */

void __stdcall16far FUN_1198_136c(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  if ((((0 < param_1) && (param_1 < 9)) &&
      (puVar2 = (undefined4 *)*(long *)((int)DAT_1610_29f0 + 0x30), puVar2 != (undefined4 *)0x0)) &&
     (uVar3 = *puVar2, *(int *)(param_1 * 0x10 + (int)uVar3 + -10) != -1)) {
    FUN_1168_0af6(param_1);
    puVar4 = (undefined2 *)FUN_1010_0024(local_6,0);
    uVar1 = puVar4[1];
    uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
    uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    *(undefined2 *)(param_1 * 0x10 + iVar5 + -0xc) = *puVar4;
    *(undefined2 *)(param_1 * 0x10 + iVar5 + -10) = uVar1;
  }
  return;
}


