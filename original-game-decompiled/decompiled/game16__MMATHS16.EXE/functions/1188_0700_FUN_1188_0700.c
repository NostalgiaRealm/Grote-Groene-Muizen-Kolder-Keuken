
/* ==== FUN_1188_0700 @ 1188:0700 ==== 
 * signature: undefined __stdcall16far FUN_1188_0700(void)
 * body: 1188:0700-1188:0752;1188:0754-1188:07d4
 */

void __stdcall16far FUN_1188_0700(uint param_1,int param_2,int param_3,undefined2 param_4)

{
  char cVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined1 local_6 [2];
  int local_4;
  
  param_3 = param_2 * 0xc + param_3;
  plVar2 = (long *)(param_3 + 0x144c);
  if ((param_1 == 0) || (*(byte *)((int)(undefined2 *)&DAT_1610_1456 + param_3 + 1) == param_1)) {
    cVar1 = *(char *)((int)(undefined2 *)&DAT_1610_1456 + param_3 + 1);
    if (cVar1 == '\x02') {
      puVar3 = *(undefined4 **)plVar2;
      local_4 = *(int *)(param_3 + 0x144e);
      if (local_4 != 0 || puVar3 != (undefined4 *)0x0) {
        local_e = (undefined4 *)CONCAT22(local_4,puVar3);
        FUN_1010_0446(0,puVar3,local_4);
        FUN_11a8_100e(*local_e);
        FUN_1010_0474(0,local_e);
        FUN_1058_0a5e(local_e);
      }
    }
    else if (cVar1 == '\n') {
      if (*plVar2 != 0) {
        FUN_13a8_015e(plVar2,param_4);
      }
    }
    else {
      FUN_11a0_0000();
    }
    *plVar2 = 0;
    puVar3 = (undefined4 *)FUN_1010_0024(local_6,0);
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1450 + param_3) = *puVar3;
    *(undefined1 *)((int)(undefined2 *)&DAT_1610_1456 + param_3 + 1) = 0;
  }
  return;
}


