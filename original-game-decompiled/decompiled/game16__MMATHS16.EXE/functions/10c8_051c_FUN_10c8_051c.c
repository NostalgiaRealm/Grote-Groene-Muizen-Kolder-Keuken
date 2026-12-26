
/* ==== FUN_10c8_051c @ 10c8:051c ==== 
 * signature: undefined __stdcall16far FUN_10c8_051c(void)
 * body: 10c8:051c-10c8:0541
 */

void __stdcall16far FUN_10c8_051c(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)param_2;
  puVar5 = (undefined2 *)param_1;
  iVar3 = 4;
  do {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = CONCAT11((char)*puVar1,(char)((uint)*puVar1 >> 8));
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


