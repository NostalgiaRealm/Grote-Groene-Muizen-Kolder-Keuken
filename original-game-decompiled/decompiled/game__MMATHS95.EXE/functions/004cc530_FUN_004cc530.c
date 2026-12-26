
/* ==== FUN_004cc530 @ 004cc530 ==== 
 * signature: undefined __stdcall FUN_004cc530(char * param_1, undefined2 param_2, undefined4 param_3)
 * body: 004cc530-004cc620
 */

void FUN_004cc530(char *param_1,undefined2 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  short local_26;
  short sStack_24;
  short sStack_22;
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar2 = FUN_00401030(0);
  sStack_24 = (short)uVar2;
  sStack_22 = (short)((uint)uVar2 >> 0x10);
  local_8 = param_2;
  local_1c = 0;
  local_10 = DAT_005125d4;
  local_6 = 0xffff;
  local_20 = param_1;
  local_c = (int)*param_1;
  if (local_c != 0) {
    local_14 = 0;
    if (local_c == 0x10) {
      uVar2 = *(undefined4 *)(param_1 + 2);
      sStack_24 = (short)uVar2;
      sStack_22 = (short)((uint)uVar2 >> 0x10);
      if ((((0 < sStack_24) && (sStack_24 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
          (0 < sStack_22)) &&
         (sStack_22 <=
          *(short *)(*DAT_0051a670 + 0xe +
                    *(short *)(*(int *)*DAT_005125f0 + 8 + sStack_24 * 0x18) * 0x166))) {
        bVar1 = FUN_00407fb0(uVar2,&local_26);
        if (!bVar1) {
          return;
        }
        local_14 = FUN_004010c0(CONCAT22(sStack_22,sStack_24));
      }
    }
    local_18 = param_3;
    FUN_00401ea0((int *)&local_20);
    if (sStack_22 != 0) {
      FUN_00407db0(CONCAT22(sStack_22,sStack_24),local_26);
    }
  }
  return;
}


