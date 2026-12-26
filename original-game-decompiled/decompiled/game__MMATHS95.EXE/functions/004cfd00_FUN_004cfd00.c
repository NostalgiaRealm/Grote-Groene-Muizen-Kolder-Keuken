
/* ==== FUN_004cfd00 @ 004cfd00 ==== 
 * signature: undefined __stdcall FUN_004cfd00(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004cfd00-004cfdd0
 */

void FUN_004cfd00(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  short *psVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 local_a;
  short sStack_8;
  short local_6;
  
  iVar6 = FUN_004010c0(param_1);
  if (iVar6 != 0) {
    uVar5 = FUN_0040ec10((short)*(char *)(iVar6 + 0xe));
    if ((char)uVar5 != '\0') {
      bVar4 = FUN_00407fb0(param_1,&local_a);
      if (bVar4) {
        piVar1 = *(int **)(iVar6 + 0x10);
        if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0x3e) != 0)) {
          FUN_0041a8c0(iVar6,param_2,param_3,&sStack_8);
          psVar2 = (short *)*piVar1;
          FUN_00402190(psVar2,local_6 - psVar2[1],sStack_8 - *psVar2);
          puVar3 = (undefined4 *)*piVar1;
          puVar3[2] = *puVar3;
          puVar3[3] = puVar3[1];
          if (*(char *)(iVar6 + 0x1b) != '\0') {
            *(short *)*piVar1 = *(short *)*piVar1 - *(short *)(iVar6 + 0x24);
            *(short *)(*piVar1 + 0xc) = *(short *)(iVar6 + 0x2e) + *(short *)(*piVar1 + 8);
          }
          *(undefined4 *)(*piVar1 + 0x52) = DAT_00512ac6;
        }
        FUN_00407db0(param_1,(short)_local_a);
      }
    }
  }
  return;
}


