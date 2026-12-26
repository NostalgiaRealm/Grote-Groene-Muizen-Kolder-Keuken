
/* ==== FUN_11f0_136e @ 11f0:136e ==== 
 * signature: undefined __stdcall16far FUN_11f0_136e(void)
 * body: 11f0:136e-11f0:13a8;11f0:13aa-11f0:13f6
 */

undefined4 * __stdcall16far FUN_11f0_136e(long param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 *puVar4;
  long local_6;
  
  local_6 = param_1 * 0x10;
  if (8000 < local_6) {
    local_6 = 8000;
  }
  lVar3 = FUN_10c8_0472((int)local_6,(int)((ulong)local_6 >> 0x10),0x14);
  if (lVar3 != 0) {
    puVar4 = (undefined4 *)FUN_1158_0000((int)param_1,(int)param_1 >> 0xf,8,0x24);
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = (undefined2)((ulong)*puVar4 >> 0x10);
      iVar1 = (int)*puVar4;
      *(undefined2 *)(iVar1 + 0x14) = (int)lVar3;
      *(undefined2 *)(iVar1 + 0x16) = (int)((ulong)lVar3 >> 0x10);
      *(undefined2 *)(iVar1 + 0x18) = 0x3ea;
      *(undefined2 *)(iVar1 + 0x1a) = 0x1088;
      return puVar4;
    }
    FUN_1058_0a5e(lVar3);
  }
  return (undefined4 *)0x0;
}


