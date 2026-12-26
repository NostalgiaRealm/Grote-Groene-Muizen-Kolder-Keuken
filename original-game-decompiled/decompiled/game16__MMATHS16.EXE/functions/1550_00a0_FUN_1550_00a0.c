
/* ==== FUN_1550_00a0 @ 1550:00a0 ==== 
 * signature: undefined __stdcall16far FUN_1550_00a0(void)
 * body: 1550:00a0-1550:0140
 */

char __stdcall16far FUN_1550_00a0(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  if (*(int *)((int)param_1 + 2) == 0) {
    puVar2 = (undefined4 *)FUN_13d8_0d6c(local_6,0x7d000000,*param_1);
    iVar3 = *(int *)((int)puVar2 + 2);
    *param_1 = *puVar2;
    if (iVar3 == 0) {
      return '\0';
    }
  }
  FUN_11a8_0dec(*param_1);
  if (DAT_1610_2d6a == 0) {
    lVar4 = FUN_1010_02c0(*param_1);
    local_4 = (undefined2)((ulong)lVar4 >> 0x10);
    if (lVar4 != 0) {
      iVar3 = FUN_1040_0964();
      if (iVar3 == 0) {
        FUN_1170_01d2();
      }
      cVar1 = FUN_11a8_0a02(*param_1);
      return '\x01' - (cVar1 == '\0');
    }
  }
  return '\0';
}


