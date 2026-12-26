
/* ==== FUN_1230_0472 @ 1230:0472 ==== 
 * signature: undefined __stdcall16far FUN_1230_0472(void)
 * body: 1230:0472-1230:050c;1230:050e-1230:05dc
 */

void __stdcall16far FUN_1230_0472(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_54 [64];
  undefined1 local_14 [16];
  undefined2 local_4;
  
  FUN_1230_1078();
  if (param_2 == '\0') {
    uVar2 = 0x641e;
  }
  else {
    uVar2 = 0x642e;
  }
  LSTRCPY(unaff_CS,uVar2,0x1608,local_54);
  uVar2 = local_4;
  if (param_2 == '\x02') {
    pcVar3 = local_54;
    local_4 = unaff_SS;
    while (local_54[0] != '\0') {
      if (((((*pcVar3 == 'm') || (*pcVar3 == 'M')) || (*pcVar3 == 'd')) || (*pcVar3 == 'D')) &&
         (((cVar1 = *pcVar3, pcVar3[1] == cVar1 && (pcVar3[2] == cVar1)) && (pcVar3[3] == cVar1))))
      {
        LSTRCPY();
      }
      else {
      }
      pcVar3 = pcVar3 + 1;
      local_54[0] = *pcVar3;
      uVar2 = local_4;
    }
  }
  local_4 = uVar2;
  if ((*(long *)0x228 != 0) &&
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x228 + 0x130) & 1) != 0)) {
    FUN_1230_0096();
    FUN_1230_0096();
  }
  if ((*(long *)0x228 != 0) &&
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x228 + 0x130) & 2) != 0)) {
    FUN_1230_0096();
  }
  if ((*(long *)0x228 != 0) &&
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x228 + 0x130) & 4) != 0)) {
    FUN_1230_0096();
  }
  if ((*(long *)0x228 != 0) &&
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x228 + 0x130) & 8) != 0)) {
    FUN_1230_0096();
  }
  FUN_1230_01c8(param_1,local_54,unaff_SS,local_14,unaff_SS);
  return;
}


