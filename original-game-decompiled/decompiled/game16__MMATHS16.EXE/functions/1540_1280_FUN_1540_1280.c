
/* ==== FUN_1540_1280 @ 1540:1280 ==== 
 * signature: undefined __stdcall16far FUN_1540_1280(void)
 * body: 1540:1280-1540:129e;1540:12c2-1540:12d6;1540:12d8-1540:12dc;1540:12de-1540:12e2;1540:12e4-1540:12e8;1540:12ea-1540:12ee;1540:12f0-1540:12f4;1540:12f6-1540:12fa;1540:12fc-1540:1300;1540:1302-1540:1306;1540:1308-1540:130c;1540:130e-1540:1312;1540:1314-1540:1318;1540:131a-1540:1322;1540:1324-1540:132c;1540:132e-1540:1336;1540:1338-1540:1340;1540:1342-1540:134a;1540:134c-1540:1353
 */

undefined2 __stdcall16far FUN_1540_1280(int param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 == -0x7ffc) {
    switch(param_1) {
    case 0x7d5:
      uVar1 = 0x37;
      break;
    case 0x7d6:
      uVar1 = 0x39;
      break;
    case 0x7d7:
      uVar1 = 3;
      break;
    case 0x7d8:
      uVar1 = 0x3d;
      break;
    case 0x7d9:
      uVar1 = 7;
      break;
    case 0x7da:
      uVar1 = 0xb;
      break;
    case 0x7db:
      uVar1 = 9;
      break;
    case 0x7dc:
      uVar1 = 10;
      break;
    case 0x7dd:
      uVar1 = 0xf;
      break;
    case 0x7de:
      uVar1 = 0xe;
      break;
    case 0x7df:
      uVar1 = 0x1c;
      break;
    case 0x7e0:
      uVar1 = 0x14;
      break;
    case 0x7e1:
      return 0x15;
    case 0x7e2:
      return 0x16;
    case 0x7e3:
      return 0x17;
    case 0x7e4:
      return 0x18;
    case 0x7e5:
      return 0x19;
    default:
      goto switchD_1540_129a_default;
    }
  }
  else {
    if (param_1 == 0 && param_2 == 0) {
      return 0;
    }
switchD_1540_129a_default:
    uVar1 = 0x61;
  }
  return uVar1;
}


