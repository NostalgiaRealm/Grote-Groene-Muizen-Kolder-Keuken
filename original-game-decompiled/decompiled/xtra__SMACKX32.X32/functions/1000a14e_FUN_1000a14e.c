
/* ==== FUN_1000a14e @ 1000a14e ==== 
 * signature: undefined8 __fastcall FUN_1000a14e(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, char param_11, int param_12)
 * body: 1000a14e-1000a1af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
FUN_1000a14e(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,char param_11,int param_12)

{
  undefined4 in_EAX;
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  _DAT_10017f30 = param_4;
  _DAT_10017f34 = param_8;
  puVar4 = (undefined1 *)(param_3 + param_9);
  puVar3 = (undefined1 *)(param_5 + param_10);
  pcVar1 = (char *)(param_10 + param_12);
  iVar2 = param_7;
  do {
    do {
      if (*pcVar1 != param_11) {
        *puVar4 = *puVar3;
      }
      puVar3 = puVar3 + 1;
      pcVar1 = pcVar1 + 1;
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar4 = puVar4 + _DAT_10017f30;
    puVar3 = puVar3 + param_6;
    pcVar1 = pcVar1 + param_6;
    _DAT_10017f34 = _DAT_10017f34 + -1;
    iVar2 = param_7;
  } while (_DAT_10017f34 != 0);
  return CONCAT44(param_2,in_EAX);
}


