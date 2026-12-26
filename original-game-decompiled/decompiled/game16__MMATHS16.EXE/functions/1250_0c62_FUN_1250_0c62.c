
/* ==== FUN_1250_0c62 @ 1250:0c62 ==== 
 * signature: undefined __stdcall16far FUN_1250_0c62(void)
 * body: 1250:0c62-1250:0ca8;1250:0caa-1250:0cb9
 */

undefined2 __stdcall16far FUN_1250_0c62(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  
  iVar5 = 1;
  while( true ) {
    lVar6 = FUN_1150_03cc(iVar5,DAT_1610_2a9c);
    uVar4 = (undefined2)((ulong)lVar6 >> 0x10);
    if (lVar6 == 0) {
      return 0;
    }
    puVar1 = (undefined4 *)*(int *)((int)lVar6 + 0x6a);
    iVar2 = *(int *)((int)lVar6 + 0x6c);
    if ((iVar2 != 0 || puVar1 != (undefined4 *)0x0) &&
       (uVar3 = *puVar1, *(long *)((int)uVar3 + 8) == param_1)) break;
    iVar5 = iVar5 + 1;
  }
  return (int)CONCAT31((int3)((ulong)param_1 >> 8),1);
}


