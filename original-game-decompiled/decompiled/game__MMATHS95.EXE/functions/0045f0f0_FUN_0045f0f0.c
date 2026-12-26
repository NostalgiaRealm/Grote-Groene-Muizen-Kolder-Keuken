
/* ==== FUN_0045f0f0 @ 0045f0f0 ==== 
 * signature: undefined __stdcall FUN_0045f0f0(int param_1, char * param_2)
 * body: 0045f0f0-0045f301
 */

void FUN_0045f0f0(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  char cVar3;
  char *pcVar4;
  short sVar5;
  byte local_5;
  char *local_4;
  
  if (param_2 == (char *)0x0) {
    GetProfileStringA(&DAT_005184c4,s_sLongDate_005184d4,s_dddd__MMMM_d__yyyy_005184e0,&DAT_00513cb6
                      ,0x20);
    param_2 = &DAT_00513cb6;
  }
  local_4 = (char *)((uint)local_4 & 0xffff0000);
  local_5 = 0;
  *(undefined1 *)(param_1 + 0x130) = 1;
  cVar3 = *param_2;
  pcVar4 = local_4;
  while ((cVar3 != '\0' && (sVar2 = (short)local_4, (short)local_4 < 5))) {
    cVar3 = *param_2;
    switch(cVar3) {
    case 'D':
    case 'd':
      sVar5 = 0;
      for (; (*param_2 == 'D' || (*param_2 == 'd')); param_2 = param_2 + 1) {
        sVar5 = sVar5 + 1;
      }
      if (sVar5 < 3) {
        *(bool *)(param_1 + 0x132) = sVar5 == 2;
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
        *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xfe;
      }
      break;
    default:
      if ((cVar3 == '\'') || (cVar3 == '\"')) {
        param_2 = param_2 + 1;
      }
      else {
        cVar3 = '\0';
      }
      switch((short)local_4) {
      case 0:
        pcVar4 = (char *)(param_1 + 0x134);
        break;
      case 1:
        pcVar4 = (char *)(param_1 + 0x138);
        break;
      case 2:
        pcVar4 = (char *)(param_1 + 0x13c);
        break;
      case 3:
        pcVar4 = (char *)(param_1 + 0x140);
        break;
      case 4:
        pcVar4 = (char *)(param_1 + 0x144);
      }
      sVar5 = 0;
      do {
        cVar1 = *param_2;
        if (cVar1 == '\0') break;
        switch(cVar1) {
        case 'D':
        case 'M':
        case 'Y':
        case 'd':
        case 'm':
        case 'y':
          if (cVar3 == '\0') {
            sVar5 = 5;
          }
          else {
LAB_0045f1fa:
            *pcVar4 = cVar1;
            param_2 = param_2 + 1;
            pcVar4 = pcVar4 + 1;
          }
          break;
        default:
          if (cVar3 != cVar1) goto LAB_0045f1fa;
          sVar5 = 5;
          param_2 = param_2 + 1;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < 4);
      for (; sVar5 < 4; sVar5 = sVar5 + 1) {
        *pcVar4 = '\0';
        pcVar4 = pcVar4 + 1;
      }
      if ((short)local_4 != 4) goto LAB_0045f2c7;
      if (*param_2 != '\0') goto LAB_0045f2c2;
      goto LAB_0045f2d0;
    case 'M':
    case 'm':
      for (; (*param_2 == 'M' || (*param_2 == 'm')); param_2 = param_2 + 1) {
      }
      cVar3 = '\x02';
      break;
    case 'W':
    case 'w':
      for (; (*param_2 == 'W' || (*param_2 == 'w')); param_2 = param_2 + 1) {
      }
      goto LAB_0045f2c7;
    case 'Y':
    case 'y':
      while (cVar3 == 'y') {
        param_2 = param_2 + 1;
        cVar3 = *param_2;
      }
      cVar3 = '\x03';
    }
    local_5 = local_5 | cVar3 << (('\x03' - (char)local_4) * '\x02' & 0x1fU);
LAB_0045f2c2:
    local_4 = (char *)(uint)(ushort)(sVar2 + 1);
LAB_0045f2c7:
    cVar3 = *param_2;
  }
LAB_0045f2d0:
  if (local_5 == 0x4b) {
    local_5 = 0;
  }
  else if (local_5 == 99) {
    local_5 = 0xff;
  }
  *(byte *)(param_1 + 0x131) = local_5;
  return;
}


