
/* ==== FUN_1400_0502 @ 1400:0502 ==== 
 * signature: undefined __stdcall16far FUN_1400_0502(void)
 * body: 1400:0502-1400:05c4
 */

undefined2 __stdcall16far
FUN_1400_0502(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  char *local_6;
  undefined2 local_4;
  
  iVar4 = 6;
  pcVar2 = (char *)((int)param_3 + 0x30);
  do {
    local_4 = param_3._2_2_;
    local_6 = pcVar2;
    if ((*pcVar2 == '\x10') &&
       (cVar1 = FUN_1400_036e(*(undefined4 *)(pcVar2 + 2),param_4), cVar1 == '\0')) {
      return 0;
    }
    pcVar2 = pcVar2 + 0x18;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x36);
  iVar4 = FUN_13e0_06f8(param_1,param_2);
  if (iVar4 == 0) {
    uVar5 = param_4;
    puVar3 = (undefined4 *)FUN_1018_060c(&local_6,param_1,param_2);
    cVar1 = FUN_1400_036e(*puVar3,uVar5);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  local_4 = param_3._2_2_;
  if ((*(int *)((int)param_3 + 6) != 0) &&
     (cVar1 = FUN_1400_036e(*(undefined4 *)((int)param_3 + 4),(undefined2)param_4,param_4._2_2_),
     cVar1 == '\0')) {
    return 0;
  }
  if ((*(int *)((int)param_3 + 10) != 0) &&
     (cVar1 = FUN_1400_036e(*(undefined4 *)((int)param_3 + 8),(undefined2)param_4,param_4._2_2_),
     cVar1 == '\0')) {
    return 0;
  }
  return 1;
}


