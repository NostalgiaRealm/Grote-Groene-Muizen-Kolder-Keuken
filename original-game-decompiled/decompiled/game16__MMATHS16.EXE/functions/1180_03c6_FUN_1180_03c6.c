
/* ==== FUN_1180_03c6 @ 1180:03c6 ==== 
 * signature: undefined __stdcall16far FUN_1180_03c6(void)
 * body: 1180:03c6-1180:03fa;1180:03fc-1180:0412;1180:0414-1180:0448;1180:044a-1180:0469
 */

undefined2 __stdcall16far FUN_1180_03c6(long *param_1)

{
  long *plVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  long *plVar5;
  char *pcVar6;
  undefined2 uVar7;
  int local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  plVar5 = (long *)param_1;
  if (*param_1 != 0x50415448) {
    FUN_1170_105c(2,0,plVar5,uVar7);
  }
  if ((int)plVar5[2] < 1) {
    uVar7 = 0;
  }
  else {
    plVar1 = plVar5 + 2;
    *(int *)plVar1 = (int)*plVar1 + -1;
    if ((int)*plVar1 != 0) {
      local_6 = 1;
      *(undefined2 *)((int)plVar5 + 0xe) = 0;
      if (1 < (int)plVar5[2]) {
        do {
          bVar3 = *(byte *)((int)plVar5 + *(int *)((int)plVar5 + 0xe) + 0x10);
          if (bVar3 == 0xff) {
            pcVar6 = (char *)((int)plVar5 + *(int *)((int)plVar5 + 0xe) + 0x11);
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar2 = pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (*pcVar2 != '\0');
            uVar4 = ~uVar4 - 1;
          }
          else {
            uVar4 = (uint)bVar3;
          }
          *(int *)((int)plVar5 + 0xe) = *(int *)((int)plVar5 + 0xe) + uVar4 + 1;
          local_6 = local_6 + 1;
        } while (local_6 < (int)plVar5[2]);
      }
      return 1;
    }
    *(undefined2 *)((int)plVar5 + 10) = 0;
    *(undefined2 *)((int)plVar5 + 0xe) = 0;
    *(undefined1 *)((int)plVar5 + 0x11) = 0;
    *(undefined1 *)(plVar5 + 4) = 0;
    uVar7 = 1;
  }
  return uVar7;
}


