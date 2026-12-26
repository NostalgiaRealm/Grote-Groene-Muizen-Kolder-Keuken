
/* ==== FUN_1290_0586 @ 1290:0586 ==== 
 * signature: undefined __stdcall16far FUN_1290_0586(void)
 * body: 1290:0586-1290:05b9
 */

void __stdcall16far FUN_1290_0586(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined1 *)param_1;
  puVar2 = puVar4 + 7;
  iVar3 = 4;
  do {
    uVar1 = *puVar4;
    *puVar4 = *puVar2;
    *puVar2 = uVar1;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + -1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


