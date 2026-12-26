
/* ==== FUN_1558_0618 @ 1558:0618 ==== 
 * signature: undefined __stdcall16far FUN_1558_0618(void)
 * body: 1558:0618-1558:0636;1558:0638-1558:0654
 */

undefined4 __stdcall16far FUN_1558_0618(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  long *plVar4;
  
  plVar4 = (long *)FUN_1010_02c0(*param_1);
  if ((plVar4 == (long *)0x0) || (*plVar4 == 0)) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*plVar4 >> 0x10);
    iVar3 = (int)*(undefined4 *)*plVar4;
    uVar1 = *(undefined2 *)(iVar3 + 4);
    uVar2 = *(undefined2 *)(iVar3 + 6);
  }
  return CONCAT22(uVar2,uVar1);
}


