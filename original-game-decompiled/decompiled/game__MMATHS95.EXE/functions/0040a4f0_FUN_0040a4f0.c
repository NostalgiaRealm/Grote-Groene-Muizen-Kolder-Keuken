
/* ==== FUN_0040a4f0 @ 0040a4f0 ==== 
 * signature: undefined4 __stdcall FUN_0040a4f0(undefined1 param_1, int param_2, int param_3, int param_4, short param_5, short param_6, uint param_7)
 * body: 0040a4f0-0040a582
 */

undefined4
FUN_0040a4f0(undefined1 param_1,int param_2,int param_3,int param_4,short param_5,short param_6,
            uint param_7)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar2 = param_5 - (short)param_3;
  uVar3 = (param_7 & 0xffff) + 3 & 0xfffffffc;
  puVar6 = (undefined4 *)(param_2 + uVar3 * param_4 + param_3);
  uVar5 = (uint)(ushort)(param_6 - (short)param_4);
  if (uVar5 != 0) {
    do {
      uVar4 = (uint)(uVar2 >> 2);
      if (uVar4 != 0) {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = CONCAT22(CONCAT11(param_1,param_1),CONCAT11(param_1,param_1));
          puVar6 = puVar6 + 1;
        }
      }
      uVar4 = uVar2 & 3;
      if ((uVar2 & 3) != 0) {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar6 = param_1;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      puVar6 = (undefined4 *)((int)puVar6 + (uVar3 - (int)(short)uVar2));
      uVar4 = uVar5 - 1;
      bVar1 = 0 < (int)uVar5;
      uVar5 = uVar4;
    } while (uVar4 != 0 && bVar1);
  }
  return 1;
}


