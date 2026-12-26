
/* ==== FUN_1400_0178 @ 1400:0178 ==== 
 * signature: undefined __stdcall16far FUN_1400_0178(void)
 * body: 1400:0178-1400:0244
 */

void __stdcall16far FUN_1400_0178(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  
  if (0 < (int)param_1) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((int)param_1 <= *(int *)(iVar4 + 8)) && (0 < param_1._2_2_)) &&
       (param_1._2_2_ <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_1 * 0x18 + iVar4 + 8) * 0x166 + 0xe))) {
      lVar6 = FUN_1010_0122((int)param_1,param_1._2_2_);
      uVar5 = (undefined2)((ulong)lVar6 >> 0x10);
      iVar4 = (int)lVar6;
      if ((lVar6 != 0) && (*(char *)(iVar4 + 0xe) != '\0')) {
        FUN_1040_0c48(1,param_1);
        iVar3 = FUN_1050_05e8(1,lVar6);
        if (iVar3 != 0) {
          cVar2 = FUN_1050_2096(5,(int)*(char *)(iVar4 + 0xf),(int)*(char *)(iVar4 + 0xf) >> 0xf);
          if (cVar2 != '\0') {
            iVar3 = *(int *)(iVar4 + 0x10);
            iVar1 = *(int *)(iVar4 + 0x12);
            if (iVar1 != 0 || iVar3 != 0) {
              cVar2 = FUN_1050_2096(1,(int)*(char *)(iVar4 + 0xf),(int)*(char *)(iVar4 + 0xf) >> 0xf
                                   );
              if (cVar2 == '\0') {
                FUN_11c8_00e0(iVar3,iVar1);
              }
            }
          }
        }
      }
    }
  }
  return;
}


