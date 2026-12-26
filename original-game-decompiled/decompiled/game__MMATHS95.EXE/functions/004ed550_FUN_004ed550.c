
/* ==== FUN_004ed550 @ 004ed550 ==== 
 * signature: undefined4 * __stdcall FUN_004ed550(void)
 * body: 004ed550-004ed5a2
 */

undefined4 * FUN_004ed550(void)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  size_t _Size;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  if (*(int **)(DAT_005125d4 + 0x16da) != (int *)0x0) {
    iVar2 = **(int **)(DAT_005125d4 + 0x16da);
    sVar1 = *(short *)(iVar2 + 0x20);
    piVar3 = *(int **)(iVar2 + 0x3e);
    _Size = (int)*(short *)(iVar2 + 0x22) - (int)sVar1;
    puVar4 = (undefined4 *)FUN_00410fa0(_Size + 1,1);
    FID_conflict__memcpy((void *)*puVar4,(void *)(*piVar3 + (int)sVar1),_Size);
    ((char *)*puVar4)[*(char *)*puVar4 + 1] = '\0';
  }
  return puVar4;
}


