
/* ==== FUN_004061c0 @ 004061c0 ==== 
 * signature: undefined __stdcall FUN_004061c0(char param_1)
 * body: 004061c0-004062b2
 */

void FUN_004061c0(char param_1)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined *local_30;
  int local_2c;
  undefined2 local_28 [8];
  undefined1 local_18 [6];
  undefined2 local_12;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 *local_a;
  undefined2 local_6;
  undefined4 local_4;
  
  local_2c = FUN_00404b50();
  sVar4 = 0;
  local_28[0] = 0;
  sVar2 = *(short *)(*DAT_00510958 + 8);
  if (0 < sVar2) {
    do {
      piVar1 = (int *)(*DAT_00510958 + 0x14 + sVar4 * 10);
      if ((((*piVar1 != 0) && (piVar1[1] != 0)) &&
          (uVar3 = *(ushort *)(piVar1 + 2), (uVar3 & 1) != 0)) &&
         (((param_1 != '\0' || ((uVar3 & 2) != 0)) || (local_2c == *piVar1)))) {
        if ((uVar3 & 4) != 0) {
          FUN_00401700(&local_30);
          FUN_00401750((undefined *)*piVar1);
        }
        local_a = local_28;
        local_4 = 0;
        local_10 = 0x8c;
        local_12 = 8;
        local_c = 4;
        local_6 = 4;
        (*(code *)**(undefined4 **)piVar1[1])(3,local_18,0xff42,(undefined4 *)piVar1[1]);
        if ((uVar3 & 4) != 0) {
          FUN_00401750(local_30);
        }
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar2);
  }
  return;
}


