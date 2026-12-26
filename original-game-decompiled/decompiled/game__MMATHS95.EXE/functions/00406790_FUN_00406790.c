
/* ==== FUN_00406790 @ 00406790 ==== 
 * signature: undefined1 __stdcall FUN_00406790(short * param_1, int param_2, short param_3)
 * body: 00406790-0040697d
 */

undefined1 FUN_00406790(short *param_1,int param_2,short param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  short sVar4;
  ushort uVar5;
  undefined *local_1c;
  undefined1 local_18 [6];
  undefined2 local_12;
  undefined4 local_10;
  undefined2 local_c;
  short *local_a;
  undefined2 local_6;
  int local_4;
  
  sVar4 = 0;
  if ((param_2 != 0) && (DAT_00510958 != (int *)0x0)) {
    sVar2 = *(short *)(*DAT_00510958 + 8);
    if (0 < sVar2) {
      do {
        piVar1 = (int *)(*DAT_00510958 + 0x14 + sVar4 * 10);
        if (*piVar1 == param_2) {
          puVar3 = (undefined4 *)piVar1[1];
          local_12 = 8;
          local_c = 4;
          local_6 = 4;
          if ((*(ushort *)(piVar1 + 2) & 1) == 0) {
            switch(*param_1) {
            case 0:
              local_10 = 0x85;
              (**(code **)*puVar3)(1,local_18,0xff42,puVar3);
              return 1;
            case 1:
              local_a = param_1;
              local_10 = 0x86;
              local_4 = (int)param_3;
              (**(code **)*puVar3)(3,local_18,0xff42,puVar3);
              return 1;
            case 2:
              local_a = param_1;
              local_10 = 0x87;
              local_4 = (int)param_3;
              (**(code **)*puVar3)(3,local_18,0xff42,puVar3);
              return 1;
            case 3:
            case 5:
              local_a = (short *)(*(uint *)(param_1 + 1) & 0xff);
              local_10 = 0x88;
              (**(code **)*puVar3)(2,local_18,0xff42,puVar3);
              return 1;
            default:
              return 1;
            case 6:
              local_10 = 0x84;
              (**(code **)*puVar3)(1,local_18,0xff42,puVar3);
              return 1;
            case 8:
              local_10 = 0x83;
              local_a = (short *)(int)(short)(*(byte *)(param_1 + 7) & 1);
              (**(code **)*puVar3)(2,local_18,0xff42,puVar3);
              return 1;
            }
          }
          uVar5 = *(ushort *)(piVar1 + 2) & 4;
          if (uVar5 != 0) {
            FUN_00401700(&local_1c);
            FUN_00401750((undefined *)*piVar1);
            if (*param_1 == 1) {
              FUN_00457270(param_2);
            }
          }
          local_a = param_1;
          local_10 = 0x8c;
          local_4 = (int)param_3;
          (**(code **)*puVar3)(3,local_18,0xff42,puVar3);
          if (uVar5 == 0) {
            return 1;
          }
          FUN_00401750(local_1c);
          return 1;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < sVar2);
    }
  }
  return 0;
}


