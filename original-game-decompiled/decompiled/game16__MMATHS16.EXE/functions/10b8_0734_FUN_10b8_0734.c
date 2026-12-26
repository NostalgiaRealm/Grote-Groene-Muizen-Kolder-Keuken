
/* ==== FUN_10b8_0734 @ 10b8:0734 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0734(void)
 * body: 10b8:0734-10b8:07c6;10b8:07c8-10b8:07ff
 */

void __stdcall16far FUN_10b8_0734(char *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  ulong uStack_18;
  undefined4 local_a;
  
  iVar2 = 1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 < 0) {
    iVar2 = 2;
    ((char *)param_1)[1] = '-';
    param_2 = CONCAT22(-(param_2._2_2_ + (uint)((int)param_2 != 0)),-(int)param_2);
  }
  bVar1 = false;
  plVar3 = (long *)0xe52;
  do {
    local_a = (long *)CONCAT22(*(undefined2 *)0x1e3e,plVar3);
    if (param_2 < *plVar3) {
      if (bVar1) {
        ((char *)param_1)[iVar2] = '0';
        iVar2 = iVar2 + 1;
      }
    }
    else {
      ((char *)param_1)[iVar2] = (char)(param_2 / *local_a);
      uStack_18 = (ulong)(byte)((char *)param_1)[iVar2];
      param_2 = param_2 - uStack_18 * *local_a;
      ((char *)param_1)[iVar2] = ((char *)param_1)[iVar2] + '0';
      iVar2 = iVar2 + 1;
      bVar1 = true;
    }
    plVar3 = plVar3 + 1;
  } while (plVar3 < (long *)0xe7a);
  if (!bVar1) {
    pcVar4 = (char *)param_1 + iVar2;
    iVar2 = iVar2 + 1;
    *pcVar4 = '0';
  }
  *param_1 = (char)iVar2 + -1;
  return;
}


