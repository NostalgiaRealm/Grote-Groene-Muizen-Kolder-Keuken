
/* ==== FUN_1000_59af @ 1000:59af ==== 
 * signature: undefined2 __cdecl16near FUN_1000_59af(void)
 * body: 1000:59af-1000:59ff
 */

undefined2 __cdecl16near FUN_1000_59af(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  int in_AX;
  undefined2 uVar4;
  int in_DX;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 *unaff_ES;
  undefined2 unaff_SS;
  byte bVar7;
  undefined4 uVar8;
  
  uVar5 = *(undefined2 *)(in_AX + 2);
  uVar4 = *(undefined2 *)(in_AX + 4);
  uVar1 = *(undefined2 *)(in_AX + 8);
  uVar2 = *(undefined2 *)(in_AX + 10);
  bVar7 = 0;
  pcVar3 = (code *)swi(0x21);
  uVar8 = (*pcVar3)(&stack0xfffe);
  *unaff_ES = (int)uVar8;
  unaff_ES[1] = uVar5;
  unaff_ES[2] = uVar4;
  unaff_ES[3] = (int)((ulong)uVar8 >> 0x10);
  unaff_ES[4] = uVar1;
  unaff_ES[5] = uVar2;
  puVar6 = (undefined2 *)*(int *)(in_DX + -10);
  puVar6[6] = -(uint)bVar7;
  FUN_1000_5778();
  return *puVar6;
}


