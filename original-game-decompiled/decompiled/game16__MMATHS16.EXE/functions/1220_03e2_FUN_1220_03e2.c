
/* ==== FUN_1220_03e2 @ 1220:03e2 ==== 
 * signature: undefined __stdcall16far FUN_1220_03e2(void)
 * body: 1220:03e2-1220:044a
 */

void __stdcall16far
FUN_1220_03e2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  long lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  cVar1 = FUN_1090_06ae(0x8780,0x1608);
  if (cVar1 != '\0') {
    uVar4 = ((undefined2 *)*(int *)0x8784)[1];
    uVar3 = *(undefined2 *)*(int *)0x8784;
    lVar2 = FUN_1068_0574(*(undefined2 *)0x8784,*(undefined2 *)0x8786);
    FUN_1220_02aa(lVar2 + -1,uVar3,uVar4,param_1,param_2,param_4);
    FUN_11c8_0140();
  }
  return;
}


