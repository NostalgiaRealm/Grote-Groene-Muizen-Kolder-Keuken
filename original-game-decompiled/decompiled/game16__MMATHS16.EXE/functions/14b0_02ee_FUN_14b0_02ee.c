
/* ==== FUN_14b0_02ee @ 14b0:02ee ==== 
 * signature: undefined __stdcall16far FUN_14b0_02ee(void)
 * body: 14b0:02ee-14b0:03a4;14b0:03a6-14b0:0400
 */

undefined2 __stdcall16far FUN_14b0_02ee(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint in_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(char *)(iVar4 + 0x1701) != '\0') {
    if ((*(byte *)(iVar4 + 0x16f8) & 0x40) == 0) {
      if ((*(byte *)(iVar4 + 0x16f8) & 0x20) != 0) {
        iVar5 = *(int *)(iVar4 + 0x12b8);
        uVar2 = *(uint *)(iVar4 + 0x12ba);
        if (uVar2 == 0xffff) {
          if (iVar5 == -0x80) {
            return 1;
          }
          if ((5 < iVar5 + 0x80U) && (iVar5 == -0x7a || iVar5 == -0x79)) {
            uVar3 = FUN_1010_0410();
            local_6 = CONCAT22(uVar2,uVar3);
            if ((uVar2 - DAT_1610_284c._2_2_ == (uint)(uVar3 < (uint)DAT_1610_284c)) &&
               (uVar3 - (uint)DAT_1610_284c < 7)) {
              return 1;
            }
            DAT_1610_284c = local_6;
            cVar1 = FUN_1108_00a6(-0x78 - *(int *)(iVar4 + 0x12b8));
            if (cVar1 != '\0') {
              return 1;
            }
            FUN_11d8_072a(-0x78 - *(int *)(iVar4 + 0x12b8));
            goto LAB_14b0_03f0;
          }
        }
        iVar5 = *(int *)(iVar4 + 0x12b8) + 0x7e;
        if (((-2 < (int)uVar2) &&
            (((uVar2 < 0x8000 || (0xff87 < *(uint *)(iVar4 + 0x12b8))) && (0x7fff < uVar2)))) &&
           (((((int)uVar2 < -1 || (*(uint *)(iVar4 + 0x12b8) < 0xffb9)) &&
             (cVar1 = FUN_1020_0f0a(iVar5,iVar4 + 0x1444,uVar6), cVar1 == '\0')) &&
            (cVar1 = FUN_13a8_08f0(iVar5,iVar4,uVar6), cVar1 == '\0')))) {
          return 1;
        }
      }
    }
    else {
      uVar2 = FUN_1010_0410();
      if (in_DX < *(uint *)(iVar4 + 0x12ba)) {
        return 1;
      }
      if ((in_DX <= *(uint *)(iVar4 + 0x12ba)) && (uVar2 <= *(uint *)(iVar4 + 0x12b8))) {
        return 1;
      }
      *(byte *)(iVar4 + 0x16f8) = *(byte *)(iVar4 + 0x16f8) & 0xbf;
    }
  }
LAB_14b0_03f0:
  *(byte *)(iVar4 + 0x16f8) = *(byte *)(iVar4 + 0x16f8) & 0xdf;
  return 0;
}


