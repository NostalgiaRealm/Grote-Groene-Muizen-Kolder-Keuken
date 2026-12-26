
/* ==== FUN_11a8_0f6c @ 11a8:0f6c ==== 
 * signature: undefined __stdcall16far FUN_11a8_0f6c(void)
 * body: 11a8:0f6c-11a8:100c
 */

undefined2 __stdcall16far FUN_11a8_0f6c(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 *puVar5;
  undefined1 local_22 [8];
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 0;
  puVar2 = (undefined4 *)FUN_10c8_0506();
  local_6 = (undefined4 *)CONCAT22(in_DX,puVar2);
  lVar4 = FUN_10c8_0542(puVar2,in_DX);
  if (lVar4 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_11b8_133c(local_12);
  local_1a = *puVar2;
  uStack_16 = puVar2[1];
  if (local_6 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)local_6;
    iVar3 = (int)local_a;
    do {
      if ((puVar2 == (undefined4 *)DAT_1610_2a1c) && (local_6._2_2_ == DAT_1610_2a1c._2_2_)) {
LAB_11a8_0fe7:
        local_a = CONCAT22(local_a._2_2_ | 1 << ((byte)iVar3 & 0x1f),(int)local_a);
      }
      else {
        cVar1 = FUN_1010_0b22(local_22,unaff_SS,
                              CONCAT22((int)((ulong)*puVar2 >> 0x10),(int)*puVar2 + 0x22),&local_1a,
                              unaff_SS);
        if (cVar1 != '\0') goto LAB_11a8_0fe7;
      }
      iVar3 = iVar3 + 1;
      puVar5 = (undefined4 *)FUN_10c8_0542(puVar2,local_6._2_2_);
      puVar2 = (undefined4 *)puVar5;
      local_6 = (undefined4 *)CONCAT22((int)((ulong)puVar5 >> 0x10),(undefined4 *)local_6);
    } while (puVar5 != (undefined4 *)0x0);
  }
  return local_a._2_2_;
}


