
/* ==== FUN_10f0_14f8 @ 10f0:14f8 ==== 
 * signature: undefined __cdecl16far FUN_10f0_14f8(void)
 * body: 10f0:14f8-10f0:1511;10f0:1514-10f0:154e;10f0:1550-10f0:1574;10f0:1576-10f0:15b2
 */

void __cdecl16far FUN_10f0_14f8(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (DAT_1610_07fa == 0) {
    if (DAT_1610_07fc == 0) {
      puVar3 = (undefined4 *)FUN_1018_046e();
      piVar1 = (int *)*puVar3;
      if (*piVar1 == 0) {
        iVar4 = DAT_1610_0610;
        if (DAT_1610_07f6 == DAT_1610_05b0) {
          iVar4 = DAT_1610_05b2;
        }
      }
      else {
        iVar4 = ((int *)piVar1)[0x1d];
      }
      *(int *)((byte *)DAT_1610_07f2 + 8) = iVar4;
      *DAT_1610_07f2 = *DAT_1610_07f2 | 4;
    }
    else {
      *(int *)((byte *)DAT_1610_07f2 + 8) = DAT_1610_07fc;
      if (((DAT_1610_0818 == 0) && (DAT_1610_07fc != DAT_1610_05b2)) &&
         (DAT_1610_07fc != DAT_1610_0610)) {
        *DAT_1610_07f2 = *DAT_1610_07f2 | 4;
      }
      DAT_1610_07fc = 0;
    }
  }
  else {
    *(int *)((byte *)DAT_1610_07f2 + 8) = DAT_1610_07fa;
    DAT_1610_07fa = 0;
  }
  SETTEXTALIGN();
  bVar2 = FUN_1138_00c0(0,*(undefined2 *)((byte *)DAT_1610_07f2 + 8));
  ((byte *)DAT_1610_07f2)[0x108] = bVar2;
  return;
}


