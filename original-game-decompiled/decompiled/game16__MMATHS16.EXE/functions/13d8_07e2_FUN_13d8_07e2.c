
/* ==== FUN_13d8_07e2 @ 13d8:07e2 ==== 
 * signature: undefined __stdcall16far FUN_13d8_07e2(void)
 * body: 13d8:07e2-13d8:081c;13d8:081e-13d8:0847
 */

void __stdcall16far FUN_13d8_07e2(char param_1,byte param_2,undefined4 param_3)

{
  ulong *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  long lVar4;
  int in_DX;
  int iVar5;
  undefined2 uVar6;
  
  puVar3 = (undefined4 *)FUN_13d8_0874(1,param_3);
  if (in_DX != 0 || puVar3 != (undefined4 *)0x0) {
    if (param_1 != '\0') {
      puVar1 = (ulong *)((int)*puVar3 + 0xc);
      *puVar1 = *puVar1 | 1LL << (param_2 & 0x1f);
      return;
    }
    lVar4 = 1LL << (param_2 & 0x1f);
    uVar6 = (undefined2)((ulong)*puVar3 >> 0x10);
    iVar5 = (int)*puVar3;
    puVar2 = (uint *)(iVar5 + 0xc);
    *puVar2 = *puVar2 & ~(uint)lVar4;
    puVar2 = (uint *)(iVar5 + 0xe);
    *puVar2 = *puVar2 & ~(uint)((ulong)lVar4 >> 0x10);
  }
  return;
}


