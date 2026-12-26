
/* ==== FUN_1148_18c2 @ 1148:18c2 ==== 
 * signature: undefined __stdcall16far FUN_1148_18c2(void)
 * body: 1148:18c2-1148:18d4;1148:18d6-1148:1916;1148:1918-1148:1920;1148:1922-1148:1956
 */

undefined2 __stdcall16far FUN_1148_18c2(long param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_c;
  
  if (param_2 < 4) {
    return (undefined2)param_1;
  }
  puVar2 = (undefined4 *)*(undefined4 *)0x87e8;
  uVar1 = *(undefined2 *)((int)(undefined4 *)puVar2 + 2);
  iVar3 = (int)*puVar2;
  iVar4 = iVar3 + *(int *)(iVar3 + 0x4a) + *(int *)0x87ec * 0x2a;
  if (param_2 == 4) {
    iVar4 = *(int *)(iVar4 + 0xe);
  }
  else {
    if (param_2 != 5) {
      return 0xffff;
    }
    iVar4 = *(int *)(iVar4 + 0x14);
  }
  uStack_c = (undefined2)((ulong)*puVar2 >> 0x10);
  return *(undefined2 *)((int)(param_1 / 8) * 2 + iVar3 + iVar4);
}


