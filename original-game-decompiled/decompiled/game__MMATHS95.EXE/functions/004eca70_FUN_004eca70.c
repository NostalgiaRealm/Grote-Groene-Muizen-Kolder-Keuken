
/* ==== FUN_004eca70 @ 004eca70 ==== 
 * signature: undefined __stdcall FUN_004eca70(int param_1, int * param_2, undefined1 * param_3, byte * param_4)
 * body: 004eca70-004ecb8b
 */

void FUN_004eca70(int param_1,int *param_2,undefined1 *param_3,byte *param_4)

{
  short sVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  short sVar6;
  
  if (param_3 != (undefined1 *)0x0) {
    param_3[1] = 0;
    *param_3 = 0;
  }
  if (param_4 != (byte *)0x0) {
    param_4[1] = 0;
    *param_4 = 0;
  }
  sVar6 = 0;
  sVar1 = *(short *)(*DAT_00512d10 + 8);
  if (0 < sVar1) {
    do {
      puVar2 = *(undefined4 **)(*DAT_00512d10 + 0x1c + sVar6 * 6);
      if (((puVar2 != (undefined4 *)0x0) &&
          (*(int *)(*DAT_0051a670 + -0x142 + *(short *)(*(int *)*puVar2 + 0x20) * 0x166) == param_1)
          ) && (*(int *)((int)puVar2 + 0x6a) != 0)) {
        puVar3 = FUN_004647d0(*(int **)((int)puVar2 + 0x6a));
        if (param_3 != (undefined1 *)0x0) {
          FUN_0042af00((int *)(*(short *)(*(int *)*puVar2 + 0x20) * 0x166 + *DAT_0051a670 + -0x138),
                       param_3);
        }
        uVar4 = FUN_004ccac0(param_2);
        puVar5 = (undefined4 *)FUN_004011d0(uVar4);
        if ((puVar5 != (undefined4 *)0x0) && (param_4 != (byte *)0x0)) {
          FUN_00438eb0(puVar5,1,param_4,0x106);
        }
        FUN_00464830(*(int **)((int)puVar2 + 0x6a),puVar3);
        return;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < sVar1);
  }
  if (param_4 != (byte *)0x0) {
    FUN_004ccc90(param_2,param_4);
  }
  return;
}


