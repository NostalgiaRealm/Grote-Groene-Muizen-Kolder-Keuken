
/* ==== FUN_00477410 @ 00477410 ==== 
 * signature: undefined4 __stdcall FUN_00477410(int param_1, short * param_2)
 * body: 00477410-00477483
 */

undefined4 FUN_00477410(int param_1,short *param_2)

{
  undefined4 *puVar1;
  short *psVar2;
  ushort uVar3;
  int iVar4;
  short sVar5;
  short local_8 [4];
  
  sVar5 = 0;
  do {
    puVar1 = *(undefined4 **)((int)&DAT_0050e780 + sVar5 * 0x12);
    if ((puVar1 != (undefined4 *)0x0) &&
       (psVar2 = (short *)*puVar1, *(int *)(psVar2 + 4) == param_1)) {
      uVar3 = FUN_00401be0(param_2,psVar2,local_8);
      if ((char)uVar3 != '\0') {
        iVar4 = FUN_0048ee20(local_8,psVar2,8);
        if (iVar4 != 0) {
          return *(undefined4 *)((int)&DAT_0050e784 + sVar5 * 0x12);
        }
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x10);
  return 0;
}


