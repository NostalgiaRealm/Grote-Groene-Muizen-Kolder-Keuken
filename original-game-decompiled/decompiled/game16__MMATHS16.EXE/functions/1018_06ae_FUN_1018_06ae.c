
/* ==== FUN_1018_06ae @ 1018:06ae ==== 
 * signature: undefined __stdcall16far FUN_1018_06ae(void)
 * body: 1018:06ae-1018:06f6
 */

void __stdcall16far FUN_1018_06ae(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000014;
  undefined1 local_20 [30];
  
  cVar2 = FUN_1020_0e50(&stack0x000c,unaff_SS);
  uVar1 = in_stack_00000014;
  if (cVar2 == '\0') {
    iVar3 = 6;
    do {
      cVar2 = FUN_1020_0f0a();
      if (cVar2 != '\0') {
        FUN_1010_0db0(local_20,unaff_SS,param_1,param_2,uVar1,iVar3);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x36);
  }
  return;
}


