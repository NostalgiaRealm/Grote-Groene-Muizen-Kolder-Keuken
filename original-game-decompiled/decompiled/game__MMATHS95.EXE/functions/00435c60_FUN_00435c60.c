
/* ==== FUN_00435c60 @ 00435c60 ==== 
 * signature: int * __stdcall FUN_00435c60(void)
 * body: 00435c60-00435c8a
 */

int * FUN_00435c60(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)FUN_0042b0d0(0x5e,0x400);
  puVar3 = (undefined4 *)(*piVar1 + 0x12);
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  *(undefined ***)*piVar1 = &PTR_FUN_0051b550;
  return piVar1;
}


