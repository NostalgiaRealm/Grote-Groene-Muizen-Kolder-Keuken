
/* ==== FUN_1358_05b4 @ 1358:05b4 ==== 
 * signature: undefined __stdcall16far FUN_1358_05b4(void)
 * body: 1358:05b4-1358:060c;1358:060e-1358:0622
 */

void __stdcall16far FUN_1358_05b4(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  plVar4 = (long *)(iVar3 + 0x3e);
  if (*plVar4 != param_1) {
    lVar2 = *plVar4;
    uVar1 = *(undefined2 *)(iVar3 + 0x40);
    *plVar4 = param_1;
    FUN_1358_0226(param_2,param_3,4);
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
    *(undefined2 *)(iVar3 + 0x3e) = (int)lVar2;
    *(undefined2 *)(iVar3 + 0x40) = uVar1;
    return;
  }
  FUN_1358_0226(param_2,param_3,4);
  return;
}


