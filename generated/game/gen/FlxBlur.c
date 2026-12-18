/* FlxBlur.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxBlur_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef FlxBlur_gcRefs[] = {
	{(uint16_t)offsetof(FlxBlur, _listeners), 1},
	{(uint16_t)offsetof(FlxBlur, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxBlur, name), 0},
	{(uint16_t)offsetof(FlxBlur, _mask), 0},
	{(uint16_t)offsetof(FlxBlur, _maskOwner), 0},
	{(uint16_t)offsetof(FlxBlur, _parent), 0},
	{(uint16_t)offsetof(FlxBlur, loadedBy), 0},
	{(uint16_t)offsetof(FlxBlur, blendMode), 0},
	{(uint16_t)offsetof(FlxBlur, filters), 0},
	{(uint16_t)offsetof(FlxBlur, scrollRect), 0},
	{(uint16_t)offsetof(FlxBlur, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxBlur, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxBlur, scale9Grid), 0},
	{(uint16_t)offsetof(FlxBlur, _clipBd), 0},
	{(uint16_t)offsetof(FlxBlur, _filterBd), 0},
	{(uint16_t)offsetof(FlxBlur, _cacheBd), 0},
	{(uint16_t)offsetof(FlxBlur, _ct), 0},
	{(uint16_t)offsetof(FlxBlur, focusRect), 1},
	{(uint16_t)offsetof(FlxBlur, contextMenu), 1},
	{(uint16_t)offsetof(FlxBlur, _children), 0},
	{(uint16_t)offsetof(FlxBlur, hitArea), 0},
	{(uint16_t)offsetof(FlxBlur, soundTransform), 1},
	{(uint16_t)offsetof(FlxBlur, _graphics), 0},
	{(uint16_t)offsetof(FlxBlur, _state), 0},
	{(uint16_t)offsetof(FlxBlur, _mouse), 0},
	{(uint16_t)offsetof(FlxBlur, _iState), 0},
	{(uint16_t)offsetof(FlxBlur, _requestedState), 0},
	{(uint16_t)offsetof(FlxBlur, _focus), 0},
	{(uint16_t)offsetof(FlxBlur, _soundTray), 0},
	{(uint16_t)offsetof(FlxBlur, _soundTrayBars), 0},
	{(uint16_t)offsetof(FlxBlur, _debugger), 0},
	{(uint16_t)offsetof(FlxBlur, _replay), 0},
	{(uint16_t)offsetof(FlxBlur, _replayCancelKeys), 0},
	{(uint16_t)offsetof(FlxBlur, _replayCallback), 1},
};
const As3Class FlxBlur_class = {
	"FlxBlur", &FlxGame_class, (void *(*)(void))FlxBlur_new,
	.gvt = &FlxBlur_gvt,
	.gcRefs = FlxBlur_gcRefs,
	.gcRefCount = 34,
};

FlxBlur *FlxBlur_new(void)
{
	if (!FlxBlur_inited)
		FlxBlur_static_init();
	FlxBlur *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxBlur_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_replayCallback, ANY_NULL);
	FlxBlur_ctor(self);
	return self;
}

void FlxBlur_ctor(FlxBlur *self)
{
	SUPER(FlxGame_ctor((FlxGame *)self, 640, 480, &PlayState_class, 1, 50, 50, false));
	self->forceDebugger = true;
}

bool FlxBlur_inited;
void FlxBlur_static_init(void)
{
	if (FlxBlur_inited)
		return;
	FlxBlur_inited = true;
	FlxGame_static_init();
}
