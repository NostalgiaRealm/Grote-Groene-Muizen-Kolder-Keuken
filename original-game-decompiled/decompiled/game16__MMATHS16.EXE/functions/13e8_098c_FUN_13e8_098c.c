
/* ==== FUN_13e8_098c @ 13e8:098c ==== 
 * signature: undefined __stdcall16far FUN_13e8_098c(void)
 * body: 13e8:098c-13e8:0a08;13e8:0a0a-13e8:0a35
 */

long __stdcall16far FUN_13e8_098c(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_12;
  uint local_c;
  undefined1 *local_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  local_c = 0;
  iVar1 = piVar3[2];
  iVar2 = piVar3[3];
  local_a = &stack0x0008;
  if (*param_1 == 0x9d && piVar3[1] == 0) {
    if (*(long *)(piVar3 + 4) == 0) {
      FUN_1558_031c(&local_12,unaff_SS,&stack0x0008,unaff_SS);
      FUN_14f0_0a94(iVar1,iVar2,local_12);
      lVar5 = (ulong)local_c << 0x10;
    }
    else {
      lVar5 = FUN_14f0_0a60(&local_12,unaff_SS,iVar1,iVar2);
      local_c = (uint)((ulong)lVar5 >> 0x10);
      if (lVar5 == 0) {
        FUN_1558_040c(local_12,&stack0x0008,unaff_SS);
        lVar5 = (ulong)local_c << 0x10;
      }
    }
  }
  else {
    lVar5 = FUN_14f0_0020(*(undefined4 *)param_1,0x800407d5);
  }
  return lVar5;
}


