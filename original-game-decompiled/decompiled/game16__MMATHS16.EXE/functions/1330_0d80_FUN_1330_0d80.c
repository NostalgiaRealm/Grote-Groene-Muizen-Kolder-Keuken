
/* ==== FUN_1330_0d80 @ 1330:0d80 ==== 
 * signature: undefined __cdecl16far FUN_1330_0d80(void)
 * body: 1330:0d80-1330:0dde;1330:0de0-1330:0e1e;1330:0e20-1330:0e9c
 */

bool __cdecl16far FUN_1330_0d80(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)0x0;
  uVar2 = FUN_1248_0c94();
  uVar3 = FUN_1248_0c94();
  if ((uVar3 != 0) && (local_6 = (undefined4 *)FUN_1130_05c4(uVar3,0), local_6 != (undefined4 *)0x0)
     ) {
    (*DAT_1610_2a40)(0x1130,uVar3,*local_6);
  }
  if (uVar2 != 0xca) {
    if (0xca < uVar2) goto LAB_1330_0e76;
    cVar1 = (char)uVar2;
    if (cVar1 == -0x6a) {
      FUN_1148_173e(CONCAT22((int)((ulong)*local_6 >> 0x10),(int)*local_6 + 2));
      if (6 < uVar3) {
        FUN_1148_1804(CONCAT22((int)((ulong)*local_6 >> 0x10),(int)*local_6 + 6));
      }
      if (10 < uVar3) {
        FUN_1148_173e(CONCAT22((int)((ulong)*local_6 >> 0x10),(int)*local_6 + 10));
      }
      goto LAB_1330_0e76;
    }
    if (cVar1 != -0x66) {
      if (cVar1 == -0x4a) {
        if (uVar3 == 4) {
          FUN_11a8_01ee(4,0,*local_6);
        }
      }
      else if (cVar1 == -0x38) {
        if (3 < uVar3) {
          FUN_11a8_01ee(4,*local_6);
        }
        if (7 < uVar3) {
          FUN_1148_1804(CONCAT22((int)((ulong)*local_6 >> 0x10),(int)*local_6 + 4));
        }
      }
      goto LAB_1330_0e76;
    }
  }
  if (uVar3 == 8) {
    FUN_1148_1ae8(8,0,*local_6);
  }
LAB_1330_0e76:
  FUN_1340_1afa(local_6,uVar3,uVar2);
  if (uVar3 != 0) {
    FUN_1130_0c7c(local_6);
  }
  return (uVar3 & 1) != 0;
}


