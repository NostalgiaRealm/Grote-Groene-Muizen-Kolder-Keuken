
/* ==== FUN_1030_022c @ 1030:022c ==== 
 * signature: undefined __stdcall16far FUN_1030_022c(void)
 * body: 1030:022c-1030:02dc;1030:02de-1030:02f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1030_022c(int param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,long param_6
             )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if ((param_3 == 0) || ((_DAT_1608_3c80 == param_2 && (DAT_1608_3c82 == param_3)))) {
    if (param_1 == -1) {
      return;
    }
  }
  else if (param_6 != 0) {
    if (DAT_1608_3c88 == param_6) {
      puVar2 = (undefined4 *)0x3c7e;
      for (iVar3 = 3; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar3 != 0
          ; iVar3 = iVar3 + -1) {
        puVar1 = puVar2;
        puVar2 = puVar2 + 1;
        *puVar1 = *(undefined4 *)register0x00000010;
      }
      *(undefined2 *)puVar2 = *(undefined2 *)register0x00000010;
    }
    else {
      if (DAT_1608_3c88 != 0) {
        FUN_1080_0e30(*(undefined4 *)0x3c88);
        DAT_1610_09f8 = 0;
      }
      puVar2 = (undefined4 *)0x3c7e;
      for (iVar3 = 3; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar3 != 0
          ; iVar3 = iVar3 + -1) {
        puVar1 = puVar2;
        puVar2 = puVar2 + 1;
        *puVar1 = *(undefined4 *)register0x00000010;
      }
      *(undefined2 *)puVar2 = *(undefined2 *)register0x00000010;
      FUN_1120_0c94(0x3c88,0x1608);
    }
    FUN_1368_080e(*(undefined4 *)*(undefined4 *)0x3c88);
    *(undefined2 *)0x3c7e = 0xffff;
    return;
  }
  FUN_1030_02f6();
  return;
}


