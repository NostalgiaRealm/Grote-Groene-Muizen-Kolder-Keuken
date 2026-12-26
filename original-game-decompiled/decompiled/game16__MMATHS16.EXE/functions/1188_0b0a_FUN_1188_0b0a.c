
/* ==== FUN_1188_0b0a @ 1188:0b0a ==== 
 * signature: undefined __stdcall16far FUN_1188_0b0a(void)
 * body: 1188:0b0a-1188:0b61
 */

void __stdcall16far FUN_1188_0b0a(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  puVar1 = (undefined4 *)*param_1;
  iVar2 = ((int *)param_1)[1];
  param_1[0] = 0;
  param_1[1] = 0;
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    FUN_1180_0246(puVar1,iVar2);
    uVar5 = (undefined2)((ulong)*puVar1 >> 0x10);
    iVar4 = (int)*puVar1;
    iVar3 = *(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 6);
    if (iVar4 != 0 || iVar3 != 0) {
      FUN_11c8_033e(iVar3,iVar4);
    }
    FUN_1058_0a5e(puVar1,iVar2);
  }
  return;
}


